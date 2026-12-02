import quickfix as fix

class Message(fix.Message):
	def __init__(self):
		fix.Message.__init__(self)
		self.getHeader().setField( fix.BeginString("FIXT.1.1") )
		self.getHeader().setField( fix.ApplVerID("9") )

class Advertisement(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("7") )

class ExecutionReport(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("8") )

	class NoPartyIDs(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			fix.Group.__init__(self, 453, 448, order)

	class NoTrdRegTimestamps(fix.Group):
		def __init__(self):
			order = fix.IntArray(13)
			order[0] = 769
			order[1] = 770
			order[2] = 771
			order[3] = 2839
			order[4] = 1033
			order[5] = 1034
			order[6] = 1035
			order[7] = 1727
			order[8] = 2831
			order[9] = 2832
			order[10] = 2833
			order[11] = 2834
			order[12] = 0
			fix.Group.__init__(self, 768, 769, order)

class News(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("B") )

	class NoLinesOfText(fix.Group):
		def __init__(self):
			order = fix.IntArray(2)
			order[0] = 58
			order[1] = 0
			fix.Group.__init__(self, 33, 58, order)

class NewOrderSingle(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("D") )

	class NoPartyIDs(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			fix.Group.__init__(self, 453, 448, order)

	class NoTradingSessions(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 336
			order[1] = 625
			order[2] = 0
			fix.Group.__init__(self, 386, 336, order)

class NewOrderList(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("E") )

	class NoOrders(fix.Group):
		def __init__(self):
			order = fix.IntArray(11)
			order[0] = 11
			order[1] = 67
			order[2] = 55
			order[3] = 167
			order[4] = 54
			order[5] = 38
			order[6] = 40
			order[7] = 44
			order[8] = 192
			order[9] = 77
			order[10] = 0
			fix.Group.__init__(self, 73, 11, order)

class Quote(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("S") )

	class NoPartyIDs(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			fix.Group.__init__(self, 453, 448, order)

class MarketDataRequest(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("V") )

	class NoMDEntryTypes(fix.Group):
		def __init__(self):
			order = fix.IntArray(2)
			order[0] = 269
			order[1] = 0
			fix.Group.__init__(self, 267, 269, order)

	class NoRelatedSym(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 55
			order[1] = 167
			order[2] = 0
			fix.Group.__init__(self, 146, 55, order)

class MarketDataSnapshotFullRefresh(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("W") )

	class NoMDEntries(fix.Group):
		def __init__(self):
			order = fix.IntArray(8)
			order[0] = 269
			order[1] = 270
			order[2] = 271
			order[3] = 272
			order[4] = 273
			order[5] = 275
			order[6] = 58
			order[7] = 0
			fix.Group.__init__(self, 268, 269, order)

class MarketDataIncrementalRefresh(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("X") )

	class NoMDEntries(fix.Group):
		def __init__(self):
			order = fix.IntArray(11)
			order[0] = 279
			order[1] = 269
			order[2] = 55
			order[3] = 167
			order[4] = 270
			order[5] = 271
			order[6] = 272
			order[7] = 273
			order[8] = 275
			order[9] = 58
			order[10] = 0
			fix.Group.__init__(self, 268, 279, order)

class SecurityStatus(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("f") )

class SecurityList(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("y") )

	class NoRelatedSym(fix.Group):
		def __init__(self):
			order = fix.IntArray(4)
			order[0] = 55
			order[1] = 167
			order[2] = 58
			order[3] = 0
			fix.Group.__init__(self, 146, 55, order)

class RFQRequest(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("AH") )

	class NoRelatedSym(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 55
			order[1] = 167
			order[2] = 0
			fix.Group.__init__(self, 146, 55, order)

class PositionReport(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("AP") )

	class NoPartyIDs(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			fix.Group.__init__(self, 453, 448, order)

	class NoPositions(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 704
			order[1] = 705
			order[2] = 0
			fix.Group.__init__(self, 702, 704, order)

	class NoPosAmt(fix.Group):
		def __init__(self):
			order = fix.IntArray(2)
			order[0] = 708
			order[1] = 0
			fix.Group.__init__(self, 753, 708, order)

class UserRequest(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("BE") )

class UserResponse(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("BF") )

class LiquidityTransaction(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("LT") )

	class NoTokens(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 2973
			order[1] = 2974
			order[2] = 0
			fix.Group.__init__(self, 2977, 2973, order)

class LiquidityTransactionReport(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("LTR") )

	class NoResults(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 2973
			order[1] = 2974
			order[2] = 0
			fix.Group.__init__(self, 2989, 2973, order)

class SwapTransaction(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("ST") )

	class NoSwaps(fix.Group):
		def __init__(self):
			order = fix.IntArray(5)
			order[0] = 2973
			order[1] = 2974
			order[2] = 2975
			order[3] = 2976
			order[4] = 0
			fix.Group.__init__(self, 2978, 2973, order)

class SwapTransactionReport(Message):
	def __init__(self):
		Message.__init__(self)
		self.getHeader().setField( fix.MsgType("STR") )

	class NoResults(fix.Group):
		def __init__(self):
			order = fix.IntArray(3)
			order[0] = 2973
			order[1] = 2974
			order[2] = 0
			fix.Group.__init__(self, 2989, 2973, order)
