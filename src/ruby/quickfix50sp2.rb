require 'quickfix'
module Quickfix50Sp2
class Message < Quickfix::Message
	def initialize
		super
		getHeader().setField( Quickfix::BeginString.new("FIXT.1.1") )
		getHeader().setField( Quickfix::ApplVerID.new("9") )
	end
end

class Advertisement < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("7") )
	end
end

class ExecutionReport < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("8") )
	end

	class NoPartyIDs < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			super(453, 448, order)
		end
	end

	class NoTrdRegTimestamps < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(13)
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
			super(768, 769, order)
		end
	end
end

class News < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("B") )
	end

	class NoLinesOfText < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(2)
			order[0] = 58
			order[1] = 0
			super(33, 58, order)
		end
	end
end

class NewOrderSingle < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("D") )
	end

	class NoPartyIDs < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			super(453, 448, order)
		end
	end

	class NoTradingSessions < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 336
			order[1] = 625
			order[2] = 0
			super(386, 336, order)
		end
	end
end

class NewOrderList < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("E") )
	end

	class NoOrders < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(11)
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
			super(73, 11, order)
		end
	end
end

class Quote < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("S") )
	end

	class NoPartyIDs < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			super(453, 448, order)
		end
	end
end

class MarketDataRequest < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("V") )
	end

	class NoMDEntryTypes < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(2)
			order[0] = 269
			order[1] = 0
			super(267, 269, order)
		end
	end

	class NoRelatedSym < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 55
			order[1] = 167
			order[2] = 0
			super(146, 55, order)
		end
	end
end

class MarketDataSnapshotFullRefresh < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("W") )
	end

	class NoMDEntries < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(8)
			order[0] = 269
			order[1] = 270
			order[2] = 271
			order[3] = 272
			order[4] = 273
			order[5] = 275
			order[6] = 58
			order[7] = 0
			super(268, 269, order)
		end
	end
end

class MarketDataIncrementalRefresh < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("X") )
	end

	class NoMDEntries < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(11)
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
			super(268, 279, order)
		end
	end
end

class SecurityStatus < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("f") )
	end
end

class SecurityList < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("y") )
	end

	class NoRelatedSym < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(4)
			order[0] = 55
			order[1] = 167
			order[2] = 58
			order[3] = 0
			super(146, 55, order)
		end
	end
end

class RFQRequest < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("AH") )
	end

	class NoRelatedSym < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 55
			order[1] = 167
			order[2] = 0
			super(146, 55, order)
		end
	end
end

class PositionReport < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("AP") )
	end

	class NoPartyIDs < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 448
			order[1] = 452
			order[2] = 0
			super(453, 448, order)
		end
	end

	class NoPositions < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 704
			order[1] = 705
			order[2] = 0
			super(702, 704, order)
		end
	end

	class NoPosAmt < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(2)
			order[0] = 708
			order[1] = 0
			super(753, 708, order)
		end
	end
end

class UserRequest < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("BE") )
	end
end

class UserResponse < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("BF") )
	end
end

class LiquidityTransaction < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("LT") )
	end

	class NoTokens < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 2973
			order[1] = 2974
			order[2] = 0
			super(2977, 2973, order)
		end
	end
end

class LiquidityTransactionReport < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("LTR") )
	end

	class NoResults < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 2973
			order[1] = 2974
			order[2] = 0
			super(2989, 2973, order)
		end
	end
end

class SwapTransaction < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("ST") )
	end

	class NoSwaps < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(5)
			order[0] = 2973
			order[1] = 2974
			order[2] = 2975
			order[3] = 2976
			order[4] = 0
			super(2978, 2973, order)
		end
	end
end

class SwapTransactionReport < Message
	def initialize
		super
		getHeader().setField( Quickfix::MsgType.new("STR") )
	end

	class NoResults < Quickfix::Group
		def initialize
			order = Quickfix::IntArray.new(3)
			order[0] = 2973
			order[1] = 2974
			order[2] = 0
			super(2989, 2973, order)
		end
	end
end
end
