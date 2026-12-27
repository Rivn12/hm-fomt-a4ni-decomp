	.syntax unified
	.global start_vector

	.section .raw_0000, "ax", %progbits
start_vector:
	.incbin "baserom_a4ni.gba", 0x000000, 0x000358
	.section .raw_0001, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0003A0, 0x00003C
	.section .raw_0002, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x000488, 0x00003C
	.section .raw_0003, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00057C, 0x000008
	.section .raw_0004, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0005C4, 0x000010
	.globl func_080005D4
	.thumb_func
func_080005D4:
	.incbin "baserom_a4ni.gba", 0x0005D4, 0x000010
	.section .raw_0005, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x000638, 0x000004
	.section .raw_0006, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x000664, 0x000040
	.globl func_080006A4
	.thumb_func
func_080006A4:
	.incbin "baserom_a4ni.gba", 0x0006A4, 0x000040
	.globl func_080006E4
	.thumb_func
func_080006E4:
	.incbin "baserom_a4ni.gba", 0x0006E4, 0x000030
	.section .raw_0007, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x000728, 0x0000C4
	.section .raw_0008, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00082C, 0x0000E8
	.globl func_08000914
	.thumb_func
func_08000914:
	.incbin "baserom_a4ni.gba", 0x000914, 0x002DE4
	.section .raw_0009, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00374C, 0x0004DC
	.section .raw_0010, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x003C80, 0x00055C
	.globl func_080041DC
	.thumb_func
func_080041DC:
	.incbin "baserom_a4ni.gba", 0x0041DC, 0x00097C
	.section .raw_0011, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x004C0C, 0x00003C
	.section .raw_0012, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x004C68, 0x000294
	.globl func_08004EFC
	.thumb_func
func_08004EFC:
	.incbin "baserom_a4ni.gba", 0x004EFC, 0x0001CC
	.section .raw_0013, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0050F8, 0x00015C
	.section .raw_0014, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x005278, 0x000714
	.section .raw_0015, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x005A00, 0x00003C
	.section .raw_0016, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x005A4C, 0x00000C
	.globl func_08005A58
	.thumb_func
func_08005A58:
	.incbin "baserom_a4ni.gba", 0x005A58, 0x0000E0
	.section .raw_0017, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x005B68, 0x001510
	.section .raw_0018, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0070D4, 0x00003C
	.section .raw_0019, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00711C, 0x00000C
	.section .raw_0020, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x007174, 0x000010
	.section .raw_0021, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0071BC, 0x000224
	.globl func_080073E0
	.thumb_func
func_080073E0:
	.incbin "baserom_a4ni.gba", 0x0073E0, 0x00032C
	.section .raw_0022, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x007770, 0x000278
	.section .raw_0023, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x007A28, 0x000200
	.globl func_08007C28
	.thumb_func
func_08007C28:
	.incbin "baserom_a4ni.gba", 0x007C28, 0x000280
	.section .raw_0024, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x007EE8, 0x000474
	.section .raw_0025, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008364, 0x000178
	.section .raw_0026, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008574, 0x000148
	.globl func_080086BC
	.thumb_func
func_080086BC:
	.incbin "baserom_a4ni.gba", 0x0086BC, 0x000068
	.globl func_08008724
	.thumb_func
func_08008724:
	.incbin "baserom_a4ni.gba", 0x008724, 0x000194
	.section .raw_0027, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008900, 0x000010
	.section .raw_0028, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008928, 0x000018
	.section .raw_0029, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008960, 0x000020
	.globl func_08008980
	.thumb_func
func_08008980:
	.incbin "baserom_a4ni.gba", 0x008980, 0x0000E8
	.globl func_08008A68
	.thumb_func
func_08008A68:
	.incbin "baserom_a4ni.gba", 0x008A68, 0x000078
	.section .raw_0030, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008AE8, 0x000008
	.section .raw_0031, "ax", %progbits
	.globl func_08008B24
	.thumb_func
func_08008B24:
	.incbin "baserom_a4ni.gba", 0x008B24, 0x000030
	.section .raw_0032, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008BB0, 0x000030
	.section .raw_0033, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008CDC, 0x000020
	.section .raw_0034, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008D10, 0x00002C
	.section .raw_0035, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008D5C, 0x000028
	.section .raw_0036, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x008E10, 0x000054
	.section .raw_0037, "ax", %progbits
	.globl func_08008EB8
	.thumb_func
func_08008EB8:
	.incbin "baserom_a4ni.gba", 0x008EB8, 0x000100
	.section .raw_0038, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00901C, 0x000110
	.globl func_0800912C
	.thumb_func
func_0800912C:
	.incbin "baserom_a4ni.gba", 0x00912C, 0x000014
	.section .raw_0039, "ax", %progbits
	.globl func_080091A4
	.thumb_func
func_080091A4:
	.incbin "baserom_a4ni.gba", 0x0091A4, 0x0000C4
	.globl func_08009268
	.thumb_func
func_08009268:
	.incbin "baserom_a4ni.gba", 0x009268, 0x000060
	.section .raw_0040, "ax", %progbits
	.globl func_08009300
	.thumb_func
func_08009300:
	.incbin "baserom_a4ni.gba", 0x009300, 0x000024
	.section .raw_0041, "ax", %progbits
	.globl func_0800934C
	.thumb_func
func_0800934C:
	.incbin "baserom_a4ni.gba", 0x00934C, 0x00002C
	.section .raw_0042, "ax", %progbits
	.globl func_080093AC
	.thumb_func
func_080093AC:
	.incbin "baserom_a4ni.gba", 0x0093AC, 0x0000F8
	.globl func_080094A4
	.thumb_func
func_080094A4:
	.incbin "baserom_a4ni.gba", 0x0094A4, 0x000008
	.section .raw_0043, "ax", %progbits
	.globl func_0800956C
	.thumb_func
func_0800956C:
	.incbin "baserom_a4ni.gba", 0x00956C, 0x000030
	.section .raw_0044, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0095C0, 0x0000F0
	.globl func_080096B0
	.thumb_func
func_080096B0:
	.incbin "baserom_a4ni.gba", 0x0096B0, 0x000040
	.section .raw_0045, "ax", %progbits
	.globl func_080097A4
	.thumb_func
func_080097A4:
	.incbin "baserom_a4ni.gba", 0x0097A4, 0x000090
	.globl func_08009834
	.thumb_func
func_08009834:
	.incbin "baserom_a4ni.gba", 0x009834, 0x000030
	.section .raw_0046, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0098D8, 0x000004
	.section .raw_0047, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x009908, 0x000038
	.section .raw_0048, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0099B0, 0x000024
	.section .raw_0049, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x009A04, 0x0000F0
	.globl func_08009AF4
	.thumb_func
func_08009AF4:
	.incbin "baserom_a4ni.gba", 0x009AF4, 0x00000C
	.section .raw_0050, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x009B18, 0x000124
	.section .raw_0051, "ax", %progbits
	.globl func_08009C54
	.thumb_func
func_08009C54:
	.incbin "baserom_a4ni.gba", 0x009C54, 0x000338
	.section .raw_0052, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00A190, 0x000238
	.section .raw_0053, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00A4A4, 0x000224
	.section .raw_0054, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00A7B0, 0x000770
	.section .raw_0055, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00AF5C, 0x0001C4
	.globl func_0800B120
	.thumb_func
func_0800B120:
	.incbin "baserom_a4ni.gba", 0x00B120, 0x000004
	.section .raw_0056, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00B15C, 0x0000F0
	.globl func_0800B24C
	.thumb_func
func_0800B24C:
	.incbin "baserom_a4ni.gba", 0x00B24C, 0x000008
	.section .raw_0057, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00B26C, 0x000014
	.globl func_0800B280
	.thumb_func
func_0800B280:
	.incbin "baserom_a4ni.gba", 0x00B280, 0x000008
	.globl func_0800B288
	.thumb_func
func_0800B288:
	.incbin "baserom_a4ni.gba", 0x00B288, 0x00004C
	.section .raw_0058, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00B2EC, 0x0002B4
	.globl func_0800B5A0
	.thumb_func
func_0800B5A0:
	.incbin "baserom_a4ni.gba", 0x00B5A0, 0x0000C0
	.section .raw_0059, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00B684, 0x000008
	.globl func_0800B68C
	.thumb_func
func_0800B68C:
	.incbin "baserom_a4ni.gba", 0x00B68C, 0x000258
	.section .raw_0060, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00B908, 0x000008
	.globl func_0800B910
	.thumb_func
func_0800B910:
	.incbin "baserom_a4ni.gba", 0x00B910, 0x000264
	.globl func_0800BB74
	.thumb_func
func_0800BB74:
	.incbin "baserom_a4ni.gba", 0x00BB74, 0x000030
	.section .raw_0061, "ax", %progbits
	.globl func_0800BBF0
	.thumb_func
func_0800BBF0:
	.incbin "baserom_a4ni.gba", 0x00BBF0, 0x0000C0
	.section .raw_0062, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00BCD0, 0x000244
	.globl func_0800BF14
	.thumb_func
func_0800BF14:
	.incbin "baserom_a4ni.gba", 0x00BF14, 0x000008
	.section .raw_0063, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00BF34, 0x000114
	.section .raw_0064, "ax", %progbits
	.globl func_0800C060
	.thumb_func
func_0800C060:
	.incbin "baserom_a4ni.gba", 0x00C060, 0x00001C
	.globl func_0800C07C
	.thumb_func
func_0800C07C:
	.incbin "baserom_a4ni.gba", 0x00C07C, 0x000080
	.section .raw_0065, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00C150, 0x000028
	.section .raw_0066, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00C194, 0x00000C
	.globl func_0800C1A0
	.thumb_func
func_0800C1A0:
	.incbin "baserom_a4ni.gba", 0x00C1A0, 0x0000DC
	.section .raw_0067, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00C2A4, 0x0002B0
	.section .raw_0068, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00C9EC, 0x000190
	.section .raw_0069, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00CBCC, 0x0000E0
	.section .raw_0070, "ax", %progbits
	.globl func_0800CD20
	.thumb_func
func_0800CD20:
	.incbin "baserom_a4ni.gba", 0x00CD20, 0x000018
	.section .raw_0071, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00CDBC, 0x00009C
	.section .raw_0072, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00D4D4, 0x000338
	.section .raw_0073, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00D8A8, 0x000154
	.section .raw_0074, "ax", %progbits
	.globl func_0800DAE4
	.thumb_func
func_0800DAE4:
	.incbin "baserom_a4ni.gba", 0x00DAE4, 0x000030
	.globl func_0800DB14
	.thumb_func
func_0800DB14:
	.incbin "baserom_a4ni.gba", 0x00DB14, 0x000018
	.globl func_0800DB2C
	.thumb_func
func_0800DB2C:
	.incbin "baserom_a4ni.gba", 0x00DB2C, 0x000004
	.globl func_0800DB30
	.thumb_func
func_0800DB30:
	.incbin "baserom_a4ni.gba", 0x00DB30, 0x000030
	.globl func_0800DB60
	.thumb_func
func_0800DB60:
	.incbin "baserom_a4ni.gba", 0x00DB60, 0x00002C
	.globl func_0800DB8C
	.thumb_func
func_0800DB8C:
	.incbin "baserom_a4ni.gba", 0x00DB8C, 0x00003C
	.section .raw_0075, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00DBE0, 0x000030
	.section .raw_0076, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00DC5C, 0x00004C
	.globl func_0800DCA8
	.thumb_func
func_0800DCA8:
	.incbin "baserom_a4ni.gba", 0x00DCA8, 0x00012C
	.globl func_0800DDD4
	.thumb_func
func_0800DDD4:
	.incbin "baserom_a4ni.gba", 0x00DDD4, 0x000094
	.section .raw_0077, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00DE80, 0x00005C
	.section .raw_0078, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00DF04, 0x00004C
	.globl func_0800DF50
	.thumb_func
func_0800DF50:
	.incbin "baserom_a4ni.gba", 0x00DF50, 0x000004
	.globl func_0800DF54
	.thumb_func
func_0800DF54:
	.incbin "baserom_a4ni.gba", 0x00DF54, 0x000004
	.globl func_0800DF58
	.thumb_func
func_0800DF58:
	.incbin "baserom_a4ni.gba", 0x00DF58, 0x0000B8
	.section .raw_0079, "ax", %progbits
	.globl func_0800E028
	.thumb_func
func_0800E028:
	.incbin "baserom_a4ni.gba", 0x00E028, 0x000030
	.section .raw_0080, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00E0A4, 0x0001C4
	.section .raw_0081, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00E290, 0x000028
	.section .raw_0082, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00E2E4, 0x000040
	.globl func_0800E324
	.thumb_func
func_0800E324:
	.incbin "baserom_a4ni.gba", 0x00E324, 0x0001BC
	.section .raw_0083, "ax", %progbits
	.globl func_0800E550
	.thumb_func
func_0800E550:
	.incbin "baserom_a4ni.gba", 0x00E550, 0x0003D4
	.section .raw_0084, "ax", %progbits
	.globl func_0800E9E4
	.thumb_func
func_0800E9E4:
	.incbin "baserom_a4ni.gba", 0x00E9E4, 0x000054
	.section .raw_0085, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00EA44, 0x000024
	.globl func_0800EA68
	.thumb_func
func_0800EA68:
	.incbin "baserom_a4ni.gba", 0x00EA68, 0x00006C
	.section .raw_0086, "ax", %progbits
	.globl func_0800EB3C
	.thumb_func
func_0800EB3C:
	.incbin "baserom_a4ni.gba", 0x00EB3C, 0x000088
	.globl func_0800EBC4
	.thumb_func
func_0800EBC4:
	.incbin "baserom_a4ni.gba", 0x00EBC4, 0x000150
	.section .raw_0087, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00ED54, 0x000214
	.section .raw_0088, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00EFEC, 0x000138
	.globl func_0800F124
	.thumb_func
func_0800F124:
	.incbin "baserom_a4ni.gba", 0x00F124, 0x00006C
	.globl func_0800F190
	.thumb_func
func_0800F190:
	.incbin "baserom_a4ni.gba", 0x00F190, 0x000074
	.globl func_0800F204
	.thumb_func
func_0800F204:
	.incbin "baserom_a4ni.gba", 0x00F204, 0x000054
	.globl func_0800F258
	.thumb_func
func_0800F258:
	.incbin "baserom_a4ni.gba", 0x00F258, 0x000138
	.globl func_0800F390
	.thumb_func
func_0800F390:
	.incbin "baserom_a4ni.gba", 0x00F390, 0x000198
	.globl func_0800F528
	.thumb_func
func_0800F528:
	.incbin "baserom_a4ni.gba", 0x00F528, 0x000254
	.globl func_0800F77C
	.thumb_func
func_0800F77C:
	.incbin "baserom_a4ni.gba", 0x00F77C, 0x000560
	.globl func_0800FCDC
	.thumb_func
func_0800FCDC:
	.incbin "baserom_a4ni.gba", 0x00FCDC, 0x000148
	.section .raw_0089, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x00FEC8, 0x000108
	.section .raw_0090, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x010024, 0x000134
	.section .raw_0091, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0101A0, 0x0001A8
	.section .raw_0092, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x010358, 0x000BAC
	.section .raw_0093, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x010F14, 0x000008
	.section .raw_0094, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x010F54, 0x0004B8
	.section .raw_0095, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x011464, 0x000094
	.section .raw_0096, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x011588, 0x000A60
	.section .raw_0097, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x012028, 0x00003C
	.section .raw_0098, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01223C, 0x000038
	.section .raw_0099, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0122E0, 0x0000AC
	.section .raw_0100, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0123CC, 0x000088
	.section .raw_0101, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x012464, 0x000060
	.section .raw_0102, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0124D0, 0x000188
	.section .raw_0103, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0126E4, 0x00003C
	.section .raw_0104, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0127A0, 0x0000AC
	.section .raw_0105, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x012860, 0x000244
	.section .raw_0106, "ax", %progbits
	.globl func_08012B24
	.thumb_func
func_08012B24:
	.incbin "baserom_a4ni.gba", 0x012B24, 0x000088
	.section .raw_0107, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x012BBC, 0x001478
	.section .raw_0108, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01412C, 0x000038
	.section .raw_0109, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x014318, 0x000374
	.section .raw_0110, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0146FC, 0x0004DC
	.section .raw_0111, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x014C34, 0x0000FC
	.section .raw_0112, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x014D9C, 0x000B00
	.section .raw_0113, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0159B0, 0x000DA8
	.section .raw_0114, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x016784, 0x000028
	.section .raw_0115, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0167DC, 0x0003C8
	.section .raw_0116, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x016D48, 0x000038
	.section .raw_0117, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x016DB0, 0x0000CC
	.section .raw_0118, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x016FA4, 0x002FD8
	.section .raw_0119, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01A054, 0x00086C
	.section .raw_0120, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01A8E0, 0x0030C8
	.section .raw_0121, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01D9BC, 0x000188
	.section .raw_0122, "ax", %progbits
	.globl func_0801DB58
	.thumb_func
func_0801DB58:
	.incbin "baserom_a4ni.gba", 0x01DB58, 0x000150
	.section .raw_0123, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01DCD4, 0x000044
	.section .raw_0124, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01DEB4, 0x001530
	.globl func_0801F3E4
	.thumb_func
func_0801F3E4:
	.incbin "baserom_a4ni.gba", 0x01F3E4, 0x00020C
	.section .raw_0125, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01F614, 0x000494
	.section .raw_0126, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01FAC8, 0x0001B0
	.section .raw_0127, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01FC9C, 0x000070
	.section .raw_0128, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01FD30, 0x00000C
	.section .raw_0129, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01FD48, 0x000018
	.section .raw_0130, "ax", %progbits
	.globl func_0801FD78
	.thumb_func
func_0801FD78:
	.incbin "baserom_a4ni.gba", 0x01FD78, 0x000048
	.globl func_0801FDC0
	.thumb_func
func_0801FDC0:
	.incbin "baserom_a4ni.gba", 0x01FDC0, 0x000060
	.section .raw_0131, "ax", %progbits
	.globl func_0801FE94
	.thumb_func
func_0801FE94:
	.incbin "baserom_a4ni.gba", 0x01FE94, 0x0000A4
	.section .raw_0132, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01FF6C, 0x000018
	.section .raw_0133, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x01FF94, 0x000050
	.section .raw_0134, "ax", %progbits
	.globl func_08020038
	.thumb_func
func_08020038:
	.incbin "baserom_a4ni.gba", 0x020038, 0x000028
	.section .raw_0135, "ax", %progbits
	.globl func_08020080
	.thumb_func
func_08020080:
	.incbin "baserom_a4ni.gba", 0x020080, 0x000044
	.globl func_080200C4
	.thumb_func
func_080200C4:
	.incbin "baserom_a4ni.gba", 0x0200C4, 0x0001DC
	.section .raw_0136, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0202CC, 0x000044
	.section .raw_0137, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0203A4, 0x00006C
	.globl func_08020410
	.thumb_func
func_08020410:
	.incbin "baserom_a4ni.gba", 0x020410, 0x000050
	.section .raw_0138, "ax", %progbits
	.globl func_080204CC
	.thumb_func
func_080204CC:
	.incbin "baserom_a4ni.gba", 0x0204CC, 0x000C40
	.globl func_0802110C
	.thumb_func
func_0802110C:
	.incbin "baserom_a4ni.gba", 0x02110C, 0x000024
	.globl func_08021130
	.thumb_func
func_08021130:
	.incbin "baserom_a4ni.gba", 0x021130, 0x0000B4
	.section .raw_0139, "ax", %progbits
	.globl func_08021264
	.thumb_func
func_08021264:
	.incbin "baserom_a4ni.gba", 0x021264, 0x00005C
	.globl func_080212C0
	.thumb_func
func_080212C0:
	.incbin "baserom_a4ni.gba", 0x0212C0, 0x0000F0
	.section .raw_0140, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x021444, 0x0001B8
	.section .raw_0141, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x021634, 0x000088
	.section .raw_0142, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02173C, 0x00006C
	.section .raw_0143, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0217EC, 0x0006BC
	.section .raw_0144, "ax", %progbits
	.globl func_08021FAC
	.thumb_func
func_08021FAC:
	.incbin "baserom_a4ni.gba", 0x021FAC, 0x00009C
	.section .raw_0145, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0221F0, 0x0000B8
	.section .raw_0146, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x022348, 0x000060
	.section .raw_0147, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0223F0, 0x000054
	.section .raw_0148, "ax", %progbits
	.globl func_080224E4
	.thumb_func
func_080224E4:
	.incbin "baserom_a4ni.gba", 0x0224E4, 0x0003D0
	.globl func_080228B4
	.thumb_func
func_080228B4:
	.incbin "baserom_a4ni.gba", 0x0228B4, 0x00009C
	.section .raw_0149, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0229B8, 0x000004
	.section .raw_0150, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0229F8, 0x000090
	.section .raw_0151, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x022AAC, 0x00008C
	.section .raw_0152, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x022B70, 0x0000A8
	.section .raw_0153, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x022C60, 0x000054
	.section .raw_0154, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x022CF8, 0x000610
	.section .raw_0155, "ax", %progbits
	.globl func_08023378
	.thumb_func
func_08023378:
	.incbin "baserom_a4ni.gba", 0x023378, 0x00003C
	.globl func_080233B4
	.thumb_func
func_080233B4:
	.incbin "baserom_a4ni.gba", 0x0233B4, 0x00004C
	.section .raw_0156, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x023414, 0x0000E4
	.section .raw_0157, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x023544, 0x000004
	.section .raw_0158, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x023708, 0x00008C
	.section .raw_0159, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x023820, 0x000088
	.section .raw_0160, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0238F4, 0x000054
	.section .raw_0161, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02398C, 0x000624
	.section .raw_0162, "ax", %progbits
	.globl func_08024020
	.thumb_func
func_08024020:
	.incbin "baserom_a4ni.gba", 0x024020, 0x00003C
	.globl func_0802405C
	.thumb_func
func_0802405C:
	.incbin "baserom_a4ni.gba", 0x02405C, 0x000060
	.section .raw_0163, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0240D0, 0x0000DC
	.section .raw_0164, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0241F8, 0x000004
	.section .raw_0165, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x024378, 0x000040
	.section .raw_0166, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0243DC, 0x00008C
	.section .raw_0167, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0244EC, 0x0000B0
	.section .raw_0168, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0245CC, 0x0003A8
	.globl func_08024974
	.thumb_func
func_08024974:
	.incbin "baserom_a4ni.gba", 0x024974, 0x000274
	.section .raw_0169, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x024BFC, 0x000058
	.section .raw_0170, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x024C74, 0x000014
	.section .raw_0171, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x024CA0, 0x000378
	.section .raw_0172, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x025068, 0x000768
	.section .raw_0173, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0258A0, 0x00025C
	.section .raw_0174, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x025B10, 0x00356C
	.section .raw_0175, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0290D4, 0x0008FC
	.section .raw_0176, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0299EC, 0x000B9C
	.globl func_0802A588
	.thumb_func
func_0802A588:
	.incbin "baserom_a4ni.gba", 0x02A588, 0x000250
	.section .raw_0177, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02A7E0, 0x00110C
	.section .raw_0178, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02B944, 0x00007C
	.globl func_0802B9C0
	.thumb_func
func_0802B9C0:
	.incbin "baserom_a4ni.gba", 0x02B9C0, 0x000050
	.section .raw_0179, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02BA28, 0x000220
	.globl func_0802BC48
	.thumb_func
func_0802BC48:
	.incbin "baserom_a4ni.gba", 0x02BC48, 0x0002B4
	.section .raw_0180, "ax", %progbits
	.globl func_0802BF2C
	.thumb_func
func_0802BF2C:
	.incbin "baserom_a4ni.gba", 0x02BF2C, 0x000074
	.section .raw_0181, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02BFE4, 0x00022C
	.section .raw_0182, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02C228, 0x0000B4
	.section .raw_0183, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02C2E0, 0x000628
	.section .raw_0184, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x02C984, 0x0007D4
	.globl func_0802D158
	.thumb_func
func_0802D158:
	.incbin "baserom_a4ni.gba", 0x02D158, 0x001F94
	.globl func_0802F0EC
	.thumb_func
func_0802F0EC:
	.incbin "baserom_a4ni.gba", 0x02F0EC, 0x002EE0
	.section .raw_0185, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x031FDC, 0x000080
	.section .raw_0186, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032074, 0x000068
	.globl func_080320DC
	.thumb_func
func_080320DC:
	.incbin "baserom_a4ni.gba", 0x0320DC, 0x000040
	.globl func_0803211C
	.thumb_func
func_0803211C:
	.incbin "baserom_a4ni.gba", 0x03211C, 0x000054
	.section .raw_0187, "ax", %progbits
	.globl func_080321C8
	.thumb_func
func_080321C8:
	.incbin "baserom_a4ni.gba", 0x0321C8, 0x000140
	.globl func_08032308
	.thumb_func
func_08032308:
	.incbin "baserom_a4ni.gba", 0x032308, 0x000034
	.globl func_0803233C
	.thumb_func
func_0803233C:
	.incbin "baserom_a4ni.gba", 0x03233C, 0x000034
	.section .raw_0188, "ax", %progbits
	.globl func_08032384
	.thumb_func
func_08032384:
	.incbin "baserom_a4ni.gba", 0x032384, 0x000044
	.section .raw_0189, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0323F0, 0x00001C
	.section .raw_0190, "ax", %progbits
	.globl func_0803242C
	.thumb_func
func_0803242C:
	.incbin "baserom_a4ni.gba", 0x03242C, 0x00008C
	.section .raw_0191, "ax", %progbits
	.globl func_080324BC
	.thumb_func
func_080324BC:
	.incbin "baserom_a4ni.gba", 0x0324BC, 0x000150
	.globl func_0803260C
	.thumb_func
func_0803260C:
	.incbin "baserom_a4ni.gba", 0x03260C, 0x000084
	.globl func_08032690
	.thumb_func
func_08032690:
	.incbin "baserom_a4ni.gba", 0x032690, 0x000270
	.globl func_08032900
	.thumb_func
func_08032900:
	.incbin "baserom_a4ni.gba", 0x032900, 0x000034
	.section .raw_0192, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03295C, 0x000058
	.section .raw_0193, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0329CC, 0x000010
	.section .raw_0194, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032A30, 0x000028
	.section .raw_0195, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032A84, 0x000030
	.section .raw_0196, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032AF4, 0x000038
	.section .raw_0197, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032B40, 0x000004
	.section .raw_0198, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032B58, 0x000010
	.section .raw_0199, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x032B80, 0x000D70
	.section .raw_0200, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x033928, 0x0001BC
	.section .raw_0201, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x033AFC, 0x000014
	.section .raw_0202, "ax", %progbits
	.globl func_08033B24
	.thumb_func
func_08033B24:
	.incbin "baserom_a4ni.gba", 0x033B24, 0x000058
	.section .raw_0203, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x033B94, 0x0005EC
	.globl func_08034180
	.thumb_func
func_08034180:
	.incbin "baserom_a4ni.gba", 0x034180, 0x0000C8
	.section .raw_0204, "ax", %progbits
	.globl func_08034260
	.thumb_func
func_08034260:
	.incbin "baserom_a4ni.gba", 0x034260, 0x000078
	.section .raw_0205, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03436C, 0x000734
	.section .raw_0206, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x034AE8, 0x000114
	.globl func_08034BFC
	.thumb_func
func_08034BFC:
	.incbin "baserom_a4ni.gba", 0x034BFC, 0x000050
	.section .raw_0207, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x034C64, 0x00014C
	.globl func_08034DB0
	.thumb_func
func_08034DB0:
	.incbin "baserom_a4ni.gba", 0x034DB0, 0x0000DC
	.section .raw_0208, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x034EB4, 0x00004C
	.globl func_08034F00
	.thumb_func
func_08034F00:
	.incbin "baserom_a4ni.gba", 0x034F00, 0x000A08
	.section .raw_0209, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035978, 0x000168
	.section .raw_0210, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035AFC, 0x00003C
	.section .raw_0211, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035B64, 0x000038
	.section .raw_0212, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035BC8, 0x00003C
	.globl func_08035C04
	.thumb_func
func_08035C04:
	.incbin "baserom_a4ni.gba", 0x035C04, 0x0000B4
	.section .raw_0213, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035D04, 0x00003C
	.section .raw_0214, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035D70, 0x00003C
	.section .raw_0215, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035DD8, 0x00003C
	.section .raw_0216, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035E40, 0x00003C
	.section .raw_0217, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035EAC, 0x000038
	.section .raw_0218, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035F10, 0x000038
	.section .raw_0219, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035F74, 0x00003C
	.section .raw_0220, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x035FE0, 0x00003C
	.section .raw_0221, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036048, 0x00003C
	.globl func_08036084
	.thumb_func
func_08036084:
	.incbin "baserom_a4ni.gba", 0x036084, 0x0000B4
	.section .raw_0222, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036184, 0x00003C
	.section .raw_0223, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0361EC, 0x00003C
	.section .raw_0224, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036258, 0x000038
	.section .raw_0225, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0362C0, 0x00003C
	.section .raw_0226, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036328, 0x00003C
	.section .raw_0227, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036390, 0x00003C
	.section .raw_0228, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0363F8, 0x000038
	.globl func_08036430
	.thumb_func
func_08036430:
	.incbin "baserom_a4ni.gba", 0x036430, 0x0000B4
	.section .raw_0229, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036530, 0x000034
	.section .raw_0230, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036590, 0x00003C
	.globl func_080365CC
	.thumb_func
func_080365CC:
	.incbin "baserom_a4ni.gba", 0x0365CC, 0x0000B4
	.section .raw_0231, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0366CC, 0x000038
	.section .raw_0232, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036730, 0x000038
	.globl func_08036768
	.thumb_func
func_08036768:
	.incbin "baserom_a4ni.gba", 0x036768, 0x000044
	.section .raw_0233, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0367F8, 0x00003C
	.section .raw_0234, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036860, 0x000038
	.section .raw_0235, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0368C4, 0x00003C
	.globl func_08036900
	.thumb_func
func_08036900:
	.incbin "baserom_a4ni.gba", 0x036900, 0x0000C4
	.section .raw_0236, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036A10, 0x00003C
	.section .raw_0237, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036A78, 0x00003C
	.globl func_08036AB4
	.thumb_func
func_08036AB4:
	.incbin "baserom_a4ni.gba", 0x036AB4, 0x00004C
	.section .raw_0238, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036B4C, 0x000034
	.section .raw_0239, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036BB0, 0x0000D0
	.section .raw_0240, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036CAC, 0x000030
	.section .raw_0241, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036D0C, 0x000030
	.section .raw_0242, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036D68, 0x000030
	.section .raw_0243, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036DC4, 0x00003C
	.section .raw_0244, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036E2C, 0x000044
	.globl func_08036E70
	.thumb_func
func_08036E70:
	.incbin "baserom_a4ni.gba", 0x036E70, 0x000080
	.section .raw_0245, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x036F68, 0x0000A0
	.globl func_08037008
	.thumb_func
func_08037008:
	.incbin "baserom_a4ni.gba", 0x037008, 0x000040
	.globl func_08037048
	.thumb_func
func_08037048:
	.incbin "baserom_a4ni.gba", 0x037048, 0x0001FC
	.section .raw_0246, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037250, 0x0001E0
	.section .raw_0247, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037494, 0x0000A8
	.section .raw_0248, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037568, 0x0000B0
	.section .raw_0249, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03763C, 0x0000A8
	.section .raw_0250, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037714, 0x0000B0
	.section .raw_0251, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0377E8, 0x0000A4
	.section .raw_0252, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0378FC, 0x0000DC
	.section .raw_0253, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037A5C, 0x0000EC
	.section .raw_0254, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037C08, 0x0000BC
	.section .raw_0255, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037CDC, 0x000014
	.section .raw_0256, "ax", %progbits
	.globl func_08037D08
	.thumb_func
func_08037D08:
	.incbin "baserom_a4ni.gba", 0x037D08, 0x000110
	.section .raw_0257, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037E48, 0x000054
	.section .raw_0258, "ax", %progbits
	.globl func_08037EF0
	.thumb_func
func_08037EF0:
	.incbin "baserom_a4ni.gba", 0x037EF0, 0x000084
	.section .raw_0259, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x037F7C, 0x0000AC
	.section .raw_0260, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x038098, 0x000054
	.section .raw_0261, "ax", %progbits
	.globl func_08038110
	.thumb_func
func_08038110:
	.incbin "baserom_a4ni.gba", 0x038110, 0x0001F0
	.section .raw_0262, "ax", %progbits
	.globl func_08038398
	.thumb_func
func_08038398:
	.incbin "baserom_a4ni.gba", 0x038398, 0x0001A4
	.globl func_0803853C
	.thumb_func
func_0803853C:
	.incbin "baserom_a4ni.gba", 0x03853C, 0x000044
	.section .raw_0263, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0385B0, 0x0001F0
	.section .raw_0264, "ax", %progbits
	.globl func_08038820
	.thumb_func
func_08038820:
	.incbin "baserom_a4ni.gba", 0x038820, 0x0005D0
	.globl func_08038DF0
	.thumb_func
func_08038DF0:
	.incbin "baserom_a4ni.gba", 0x038DF0, 0x0000A0
	.section .raw_0265, "ax", %progbits
	.globl func_08038EB8
	.thumb_func
func_08038EB8:
	.incbin "baserom_a4ni.gba", 0x038EB8, 0x000028
	.globl func_08038EE0
	.thumb_func
func_08038EE0:
	.incbin "baserom_a4ni.gba", 0x038EE0, 0x0001F0
	.section .raw_0266, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0390DC, 0x000040
	.section .raw_0267, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x039134, 0x00008C
	.section .raw_0268, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x039204, 0x000108
	.section .raw_0269, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x039310, 0x0003E4
	.section .raw_0270, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x039708, 0x00019C
	.section .raw_0271, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0399C0, 0x000070
	.section .raw_0272, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x039A60, 0x0002EC
	.globl func_08039D4C
	.thumb_func
func_08039D4C:
	.incbin "baserom_a4ni.gba", 0x039D4C, 0x000010
	.globl func_08039D5C
	.thumb_func
func_08039D5C:
	.incbin "baserom_a4ni.gba", 0x039D5C, 0x00003C
	.section .raw_0273, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x039E18, 0x000138
	.section .raw_0274, "ax", %progbits
	.globl func_08039F90
	.thumb_func
func_08039F90:
	.incbin "baserom_a4ni.gba", 0x039F90, 0x000390
	.section .raw_0275, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03A350, 0x0004C4
	.section .raw_0276, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03A870, 0x000034
	.globl func_0803A8A4
	.thumb_func
func_0803A8A4:
	.incbin "baserom_a4ni.gba", 0x03A8A4, 0x000804
	.globl func_0803B0A8
	.thumb_func
func_0803B0A8:
	.incbin "baserom_a4ni.gba", 0x03B0A8, 0x0003AC
	.section .raw_0277, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03B4DC, 0x0001DC
	.section .raw_0278, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03B718, 0x0001B4
	.globl func_0803B8CC
	.thumb_func
func_0803B8CC:
	.incbin "baserom_a4ni.gba", 0x03B8CC, 0x0001E0
	.globl func_0803BAAC
	.thumb_func
func_0803BAAC:
	.incbin "baserom_a4ni.gba", 0x03BAAC, 0x00024C
	.globl func_0803BCF8
	.thumb_func
func_0803BCF8:
	.incbin "baserom_a4ni.gba", 0x03BCF8, 0x000068
	.section .raw_0279, "ax", %progbits
	.globl func_0803BD88
	.thumb_func
func_0803BD88:
	.incbin "baserom_a4ni.gba", 0x03BD88, 0x000030
	.globl func_0803BDB8
	.thumb_func
func_0803BDB8:
	.incbin "baserom_a4ni.gba", 0x03BDB8, 0x00002C
	.section .raw_0280, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03BF14, 0x000064
	.section .raw_0281, "ax", %progbits
	.globl func_0803C028
	.thumb_func
func_0803C028:
	.incbin "baserom_a4ni.gba", 0x03C028, 0x0004F0
	.section .raw_0282, "ax", %progbits
	.globl func_0803C5B0
	.thumb_func
func_0803C5B0:
	.incbin "baserom_a4ni.gba", 0x03C5B0, 0x0001F0
	.section .raw_0283, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03C7C8, 0x000584
	.globl func_0803CD4C
	.thumb_func
func_0803CD4C:
	.incbin "baserom_a4ni.gba", 0x03CD4C, 0x000334
	.globl func_0803D080
	.thumb_func
func_0803D080:
	.incbin "baserom_a4ni.gba", 0x03D080, 0x000070
	.globl func_0803D0F0
	.thumb_func
func_0803D0F0:
	.incbin "baserom_a4ni.gba", 0x03D0F0, 0x000150
	.globl func_0803D240
	.thumb_func
func_0803D240:
	.incbin "baserom_a4ni.gba", 0x03D240, 0x0000A8
	.globl func_0803D2E8
	.thumb_func
func_0803D2E8:
	.incbin "baserom_a4ni.gba", 0x03D2E8, 0x000058
	.section .raw_0284, "ax", %progbits
	.globl func_0803D3A0
	.thumb_func
func_0803D3A0:
	.incbin "baserom_a4ni.gba", 0x03D3A0, 0x000064
	.section .raw_0285, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03D4D8, 0x0019BC
	.globl func_0803EE94
	.thumb_func
func_0803EE94:
	.incbin "baserom_a4ni.gba", 0x03EE94, 0x000034
	.section .raw_0286, "ax", %progbits
	.globl func_0803EEEC
	.thumb_func
func_0803EEEC:
	.incbin "baserom_a4ni.gba", 0x03EEEC, 0x000150
	.globl func_0803F03C
	.thumb_func
func_0803F03C:
	.incbin "baserom_a4ni.gba", 0x03F03C, 0x00000C
	.section .raw_0287, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03F0B4, 0x000750
	.section .raw_0288, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x03F8A0, 0x00000C
	.globl func_0803F8AC
	.thumb_func
func_0803F8AC:
	.incbin "baserom_a4ni.gba", 0x03F8AC, 0x00E8D0
	.section .raw_0289, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x04E22C, 0x00079C
	.section .raw_0290, "ax", %progbits
	.globl func_0804E9F4
	.thumb_func
func_0804E9F4:
	.incbin "baserom_a4ni.gba", 0x04E9F4, 0x000064
	.section .raw_0291, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x04EA94, 0x0001F0
	.globl func_0804EC84
	.thumb_func
func_0804EC84:
	.incbin "baserom_a4ni.gba", 0x04EC84, 0x0000A4
	.globl func_0804ED28
	.thumb_func
func_0804ED28:
	.incbin "baserom_a4ni.gba", 0x04ED28, 0x000054
	.section .raw_0292, "ax", %progbits
	.globl func_0804EDB4
	.thumb_func
func_0804EDB4:
	.incbin "baserom_a4ni.gba", 0x04EDB4, 0x000044
	.section .raw_0293, "ax", %progbits
	.globl func_0804EE30
	.thumb_func
func_0804EE30:
	.incbin "baserom_a4ni.gba", 0x04EE30, 0x000034
	.section .raw_0294, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x04EF20, 0x0001C0
	.globl func_0804F0E0
	.thumb_func
func_0804F0E0:
	.incbin "baserom_a4ni.gba", 0x04F0E0, 0x00007C
	.section .raw_0295, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x04F178, 0x000110
	.globl func_0804F288
	.thumb_func
func_0804F288:
	.incbin "baserom_a4ni.gba", 0x04F288, 0x000414
	.globl func_0804F69C
	.thumb_func
func_0804F69C:
	.incbin "baserom_a4ni.gba", 0x04F69C, 0x000108
	.globl func_0804F7A4
	.thumb_func
func_0804F7A4:
	.incbin "baserom_a4ni.gba", 0x04F7A4, 0x000BF8
	.section .raw_0296, "ax", %progbits
	.globl func_08050478
	.thumb_func
func_08050478:
	.incbin "baserom_a4ni.gba", 0x050478, 0x0001EC
	.globl func_08050664
	.thumb_func
func_08050664:
	.incbin "baserom_a4ni.gba", 0x050664, 0x00016C
	.section .raw_0297, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0507F8, 0x0002E0
	.globl func_08050AD8
	.thumb_func
func_08050AD8:
	.incbin "baserom_a4ni.gba", 0x050AD8, 0x000064
	.section .raw_0298, "ax", %progbits
	.globl func_08050B50
	.thumb_func
func_08050B50:
	.incbin "baserom_a4ni.gba", 0x050B50, 0x0000C8
	.section .raw_0299, "ax", %progbits
	.globl func_08050C2C
	.thumb_func
func_08050C2C:
	.incbin "baserom_a4ni.gba", 0x050C2C, 0x000038
	.section .raw_0300, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x050C70, 0x000050
	.section .raw_0301, "ax", %progbits
	.globl func_08050E98
	.thumb_func
func_08050E98:
	.incbin "baserom_a4ni.gba", 0x050E98, 0x000024
	.globl func_08050EBC
	.thumb_func
func_08050EBC:
	.incbin "baserom_a4ni.gba", 0x050EBC, 0x000090
	.section .raw_0302, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x050F60, 0x000358
	.section .raw_0303, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0512C8, 0x000174
	.globl func_0805143C
	.thumb_func
func_0805143C:
	.incbin "baserom_a4ni.gba", 0x05143C, 0x0000C8
	.globl func_08051504
	.thumb_func
func_08051504:
	.incbin "baserom_a4ni.gba", 0x051504, 0x000C88
	.section .raw_0304, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x052230, 0x0000A8
	.section .raw_0305, "ax", %progbits
	.globl func_080522F8
	.thumb_func
func_080522F8:
	.incbin "baserom_a4ni.gba", 0x0522F8, 0x00068C
	.globl func_08052984
	.thumb_func
func_08052984:
	.incbin "baserom_a4ni.gba", 0x052984, 0x005200
	.section .raw_0306, "ax", %progbits
	.globl func_08057D34
	.thumb_func
func_08057D34:
	.incbin "baserom_a4ni.gba", 0x057D34, 0x0000A4
	.section .raw_0307, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x057E90, 0x0000BC
	.section .raw_0308, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x057F64, 0x000108
	.globl func_0805806C
	.thumb_func
func_0805806C:
	.incbin "baserom_a4ni.gba", 0x05806C, 0x000840
	.globl func_080588AC
	.thumb_func
func_080588AC:
	.incbin "baserom_a4ni.gba", 0x0588AC, 0x00460C
	.section .raw_0309, "ax", %progbits
	.globl func_0805CF70
	.thumb_func
func_0805CF70:
	.incbin "baserom_a4ni.gba", 0x05CF70, 0x000200
	.globl func_0805D170
	.thumb_func
func_0805D170:
	.incbin "baserom_a4ni.gba", 0x05D170, 0x0014B4
	.section .raw_0310, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x05E6CC, 0x000158
	.section .raw_0311, "ax", %progbits
	.globl func_0805E860
	.thumb_func
func_0805E860:
	.incbin "baserom_a4ni.gba", 0x05E860, 0x000034
	.globl func_0805E894
	.thumb_func
func_0805E894:
	.incbin "baserom_a4ni.gba", 0x05E894, 0x00005C
	.globl func_0805E8F0
	.thumb_func
func_0805E8F0:
	.incbin "baserom_a4ni.gba", 0x05E8F0, 0x00045C
	.globl func_0805ED4C
	.thumb_func
func_0805ED4C:
	.incbin "baserom_a4ni.gba", 0x05ED4C, 0x0000F8
	.globl func_0805EE44
	.thumb_func
func_0805EE44:
	.incbin "baserom_a4ni.gba", 0x05EE44, 0x000E8C
	.section .raw_0312, "ax", %progbits
	.globl func_0805FD78
	.thumb_func
func_0805FD78:
	.incbin "baserom_a4ni.gba", 0x05FD78, 0x0040E0
	.section .raw_0313, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x063E64, 0x005FB0
	.section .raw_0314, "ax", %progbits
	.globl func_08069F14
	.thumb_func
func_08069F14:
	.incbin "baserom_a4ni.gba", 0x069F14, 0x0039B4
	.section .raw_0315, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x06D948, 0x000048
	.globl func_0806D990
	.thumb_func
func_0806D990:
	.incbin "baserom_a4ni.gba", 0x06D990, 0x001048
	.section .raw_0316, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x06EA30, 0x00003C
	.section .raw_0317, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x06EA78, 0x001F60
	.section .raw_0318, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x070A08, 0x000168
	.globl func_08070B70
	.thumb_func
func_08070B70:
	.incbin "baserom_a4ni.gba", 0x070B70, 0x000118
	.section .raw_0319, "ax", %progbits
	.globl func_08070CA4
	.thumb_func
func_08070CA4:
	.incbin "baserom_a4ni.gba", 0x070CA4, 0x000708
	.section .raw_0320, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0713B8, 0x000F18
	.section .raw_0321, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0722DC, 0x00304C
	.section .raw_0322, "ax", %progbits
	.globl func_08075334
	.thumb_func
func_08075334:
	.incbin "baserom_a4ni.gba", 0x075334, 0x0002B8
	.section .raw_0323, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0756D0, 0x000418
	.section .raw_0324, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x075B00, 0x000188
	.globl func_08075C88
	.thumb_func
func_08075C88:
	.incbin "baserom_a4ni.gba", 0x075C88, 0x000130
	.section .raw_0325, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x075E24, 0x00002C
	.section .raw_0326, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x075E6C, 0x000B34
	.globl func_080769A0
	.thumb_func
func_080769A0:
	.incbin "baserom_a4ni.gba", 0x0769A0, 0x000240
	.section .raw_0327, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x076BFC, 0x000210
	.globl func_08076E0C
	.thumb_func
func_08076E0C:
	.incbin "baserom_a4ni.gba", 0x076E0C, 0x00009C
	.globl func_08076EA8
	.thumb_func
func_08076EA8:
	.incbin "baserom_a4ni.gba", 0x076EA8, 0x000540
	.globl func_080773E8
	.thumb_func
func_080773E8:
	.incbin "baserom_a4ni.gba", 0x0773E8, 0x0000A8
	.globl func_08077490
	.thumb_func
func_08077490:
	.incbin "baserom_a4ni.gba", 0x077490, 0x0007B0
	.section .raw_0328, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x077CE0, 0x000154
	.section .raw_0329, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x077E64, 0x000460
	.section .raw_0330, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0782EC, 0x0007FC
	.section .raw_0331, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x078B18, 0x000328
	.globl func_08078E40
	.thumb_func
func_08078E40:
	.incbin "baserom_a4ni.gba", 0x078E40, 0x0002A4
	.globl func_080790E4
	.thumb_func
func_080790E4:
	.incbin "baserom_a4ni.gba", 0x0790E4, 0x001F54
	.section .raw_0332, "ax", %progbits
	.globl func_0807B0F0
	.thumb_func
func_0807B0F0:
	.incbin "baserom_a4ni.gba", 0x07B0F0, 0x000084
	.section .raw_0333, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x07B188, 0x001EE8
	.section .raw_0334, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x07D0F4, 0x0000A0
	.section .raw_0335, "ax", %progbits
	.globl func_0807D218
	.thumb_func
func_0807D218:
	.incbin "baserom_a4ni.gba", 0x07D218, 0x000B20
	.section .raw_0336, "ax", %progbits
	.globl func_0807DE3C
	.thumb_func
func_0807DE3C:
	.incbin "baserom_a4ni.gba", 0x07DE3C, 0x0005FC
	.section .raw_0337, "ax", %progbits
	.globl func_0807E558
	.thumb_func
func_0807E558:
	.incbin "baserom_a4ni.gba", 0x07E558, 0x0008BC
	.section .raw_0338, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x07EF14, 0x00007C
	.globl func_0807EF90
	.thumb_func
func_0807EF90:
	.incbin "baserom_a4ni.gba", 0x07EF90, 0x0005F0
	.section .raw_0339, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x07F60C, 0x000030
	.section .raw_0340, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x07F684, 0x000244
	.globl func_0807F8C8
	.thumb_func
func_0807F8C8:
	.incbin "baserom_a4ni.gba", 0x07F8C8, 0x000B94
	.section .raw_0341, "ax", %progbits
	.globl func_08080540
	.thumb_func
func_08080540:
	.incbin "baserom_a4ni.gba", 0x080540, 0x000854
	.section .raw_0342, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x080E68, 0x0002E4
	.globl func_0808114C
	.thumb_func
func_0808114C:
	.incbin "baserom_a4ni.gba", 0x08114C, 0x0008F4
	.section .raw_0343, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x081B40, 0x00007C
	.globl func_08081BBC
	.thumb_func
func_08081BBC:
	.incbin "baserom_a4ni.gba", 0x081BBC, 0x000558
	.section .raw_0344, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0821A0, 0x000030
	.globl func_080821D0
	.thumb_func
func_080821D0:
	.incbin "baserom_a4ni.gba", 0x0821D0, 0x000080
	.section .raw_0345, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x082264, 0x001818
	.section .raw_0346, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x083B2C, 0x0000A8
	.globl func_08083BD4
	.thumb_func
func_08083BD4:
	.incbin "baserom_a4ni.gba", 0x083BD4, 0x00007C
	.section .raw_0347, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x083C64, 0x0005C4
	.globl func_08084228
	.thumb_func
func_08084228:
	.incbin "baserom_a4ni.gba", 0x084228, 0x0012CC
	.section .raw_0348, "ax", %progbits
	.globl func_08085584
	.thumb_func
func_08085584:
	.incbin "baserom_a4ni.gba", 0x085584, 0x0000A8
	.section .raw_0349, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x085640, 0x0008AC
	.section .raw_0350, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x085F08, 0x002260
	.section .raw_0351, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0881EC, 0x0000C0
	.section .raw_0352, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x088318, 0x0001DC
	.globl func_080884F4
	.thumb_func
func_080884F4:
	.incbin "baserom_a4ni.gba", 0x0884F4, 0x000080
	.section .raw_0353, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0885AC, 0x001FB0
	.globl func_0808A55C
	.thumb_func
func_0808A55C:
	.incbin "baserom_a4ni.gba", 0x08A55C, 0x0005DC
	.section .raw_0354, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x08AC28, 0x001494
	.globl func_0808C0BC
	.thumb_func
func_0808C0BC:
	.incbin "baserom_a4ni.gba", 0x08C0BC, 0x0004B0
	.section .raw_0355, "ax", %progbits
	.globl func_0808C5F8
	.thumb_func
func_0808C5F8:
	.incbin "baserom_a4ni.gba", 0x08C5F8, 0x000058
	.section .raw_0356, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x08C664, 0x0001DC
	.globl func_0808C840
	.thumb_func
func_0808C840:
	.incbin "baserom_a4ni.gba", 0x08C840, 0x00007C
	.section .raw_0357, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x08C8F4, 0x001E08
	.globl func_0808E6FC
	.thumb_func
func_0808E6FC:
	.incbin "baserom_a4ni.gba", 0x08E6FC, 0x0005DC
	.section .raw_0358, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x08EDCC, 0x0000D0
	.section .raw_0359, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x08EF68, 0x0019F8
	.globl func_08090960
	.thumb_func
func_08090960:
	.incbin "baserom_a4ni.gba", 0x090960, 0x0004F4
	.section .raw_0360, "ax", %progbits
	.globl func_08090EE0
	.thumb_func
func_08090EE0:
	.incbin "baserom_a4ni.gba", 0x090EE0, 0x0004D0
	.section .raw_0361, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x091420, 0x001150
	.section .raw_0362, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x092604, 0x00003C
	.section .raw_0363, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0926A4, 0x00062C
	.section .raw_0364, "ax", %progbits
	.globl func_08092D64
	.thumb_func
func_08092D64:
	.incbin "baserom_a4ni.gba", 0x092D64, 0x00044C
	.section .raw_0365, "ax", %progbits
	.globl func_0809323C
	.thumb_func
func_0809323C:
	.incbin "baserom_a4ni.gba", 0x09323C, 0x0000CC
	.globl func_08093308
	.thumb_func
func_08093308:
	.incbin "baserom_a4ni.gba", 0x093308, 0x00005C
	.globl func_08093364
	.thumb_func
func_08093364:
	.incbin "baserom_a4ni.gba", 0x093364, 0x0006F4
	.section .raw_0366, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093AF0, 0x0000A4
	.section .raw_0367, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093BD4, 0x000004
	.section .raw_0368, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093C40, 0x000080
	.section .raw_0369, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093DA4, 0x000028
	.section .raw_0370, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093E20, 0x000100
	.section .raw_0371, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093F48, 0x000068
	.section .raw_0372, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x093FC4, 0x00003C
	.section .raw_0373, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x094048, 0x000078
	.section .raw_0374, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x094110, 0x000098
	.section .raw_0375, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0941C8, 0x000040
	.section .raw_0376, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09421C, 0x000008
	.section .raw_0377, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0942BC, 0x000100
	.section .raw_0378, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0943E4, 0x000068
	.section .raw_0379, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09446C, 0x0000F4
	.section .raw_0380, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0945B0, 0x000098
	.section .raw_0381, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x094668, 0x000040
	.section .raw_0382, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0946EC, 0x000128
	.section .raw_0383, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0948F8, 0x000004
	.section .raw_0384, "ax", %progbits
	.globl func_08094994
	.thumb_func
func_08094994:
	.incbin "baserom_a4ni.gba", 0x094994, 0x00006C
	.section .raw_0385, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x094A3C, 0x000084
	.globl func_08094AC0
	.thumb_func
func_08094AC0:
	.incbin "baserom_a4ni.gba", 0x094AC0, 0x0004AC
	.globl func_08094F6C
	.thumb_func
func_08094F6C:
	.incbin "baserom_a4ni.gba", 0x094F6C, 0x005568
	.section .raw_0386, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09A58C, 0x000548
	.section .raw_0387, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09AB08, 0x000084
	.section .raw_0388, "ax", %progbits
	.globl func_0809ABD8
	.thumb_func
func_0809ABD8:
	.incbin "baserom_a4ni.gba", 0x09ABD8, 0x0000E8
	.globl func_0809ACC0
	.thumb_func
func_0809ACC0:
	.incbin "baserom_a4ni.gba", 0x09ACC0, 0x0001AC
	.globl func_0809AE6C
	.thumb_func
func_0809AE6C:
	.incbin "baserom_a4ni.gba", 0x09AE6C, 0x0002A8
	.globl func_0809B114
	.thumb_func
func_0809B114:
	.incbin "baserom_a4ni.gba", 0x09B114, 0x0000E0
	.globl func_0809B1F4
	.thumb_func
func_0809B1F4:
	.incbin "baserom_a4ni.gba", 0x09B1F4, 0x00002C
	.globl func_0809B220
	.thumb_func
func_0809B220:
	.incbin "baserom_a4ni.gba", 0x09B220, 0x000010
	.globl func_0809B230
	.thumb_func
func_0809B230:
	.incbin "baserom_a4ni.gba", 0x09B230, 0x000048
	.globl func_0809B278
	.thumb_func
func_0809B278:
	.incbin "baserom_a4ni.gba", 0x09B278, 0x000030
	.globl func_0809B2A8
	.thumb_func
func_0809B2A8:
	.incbin "baserom_a4ni.gba", 0x09B2A8, 0x000034
	.section .raw_0389, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09B2E8, 0x000044
	.globl func_0809B32C
	.thumb_func
func_0809B32C:
	.incbin "baserom_a4ni.gba", 0x09B32C, 0x000024
	.globl func_0809B350
	.thumb_func
func_0809B350:
	.incbin "baserom_a4ni.gba", 0x09B350, 0x000038
	.section .raw_0390, "ax", %progbits
	.globl func_0809B3B0
	.thumb_func
func_0809B3B0:
	.incbin "baserom_a4ni.gba", 0x09B3B0, 0x000018
	.globl func_0809B3C8
	.thumb_func
func_0809B3C8:
	.incbin "baserom_a4ni.gba", 0x09B3C8, 0x0000DC
	.globl func_0809B4A4
	.thumb_func
func_0809B4A4:
	.incbin "baserom_a4ni.gba", 0x09B4A4, 0x000050
	.globl func_0809B4F4
	.thumb_func
func_0809B4F4:
	.incbin "baserom_a4ni.gba", 0x09B4F4, 0x000010
	.globl func_0809B504
	.thumb_func
func_0809B504:
	.incbin "baserom_a4ni.gba", 0x09B504, 0x000008
	.globl func_0809B50C
	.thumb_func
func_0809B50C:
	.incbin "baserom_a4ni.gba", 0x09B50C, 0x000118
	.globl func_0809B624
	.thumb_func
func_0809B624:
	.incbin "baserom_a4ni.gba", 0x09B624, 0x000014
	.globl func_0809B638
	.thumb_func
func_0809B638:
	.incbin "baserom_a4ni.gba", 0x09B638, 0x00000C
	.globl func_0809B644
	.thumb_func
func_0809B644:
	.incbin "baserom_a4ni.gba", 0x09B644, 0x000018
	.globl func_0809B65C
	.thumb_func
func_0809B65C:
	.incbin "baserom_a4ni.gba", 0x09B65C, 0x000018
	.globl func_0809B674
	.thumb_func
func_0809B674:
	.incbin "baserom_a4ni.gba", 0x09B674, 0x0001FC
	.globl func_0809B870
	.thumb_func
func_0809B870:
	.incbin "baserom_a4ni.gba", 0x09B870, 0x000040
	.globl func_0809B8B0
	.thumb_func
func_0809B8B0:
	.incbin "baserom_a4ni.gba", 0x09B8B0, 0x00000C
	.globl func_0809B8BC
	.thumb_func
func_0809B8BC:
	.incbin "baserom_a4ni.gba", 0x09B8BC, 0x000018
	.globl func_0809B8D4
	.thumb_func
func_0809B8D4:
	.incbin "baserom_a4ni.gba", 0x09B8D4, 0x00001C
	.section .raw_0391, "ax", %progbits
	.globl func_0809B8FC
	.thumb_func
func_0809B8FC:
	.incbin "baserom_a4ni.gba", 0x09B8FC, 0x000044
	.globl func_0809B940
	.thumb_func
func_0809B940:
	.incbin "baserom_a4ni.gba", 0x09B940, 0x00000C
	.globl func_0809B94C
	.thumb_func
func_0809B94C:
	.incbin "baserom_a4ni.gba", 0x09B94C, 0x00001C
	.globl func_0809B968
	.thumb_func
func_0809B968:
	.incbin "baserom_a4ni.gba", 0x09B968, 0x000008
	.globl func_0809B970
	.thumb_func
func_0809B970:
	.incbin "baserom_a4ni.gba", 0x09B970, 0x0001C4
	.section .raw_0392, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BB48, 0x00001C
	.globl func_0809BB64
	.thumb_func
func_0809BB64:
	.incbin "baserom_a4ni.gba", 0x09BB64, 0x00006C
	.section .raw_0393, "ax", %progbits
	.globl func_0809BC24
	.thumb_func
func_0809BC24:
	.incbin "baserom_a4ni.gba", 0x09BC24, 0x00001C
	.globl func_0809BC40
	.thumb_func
func_0809BC40:
	.incbin "baserom_a4ni.gba", 0x09BC40, 0x000008
	.section .raw_0394, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BC64, 0x000028
	.section .raw_0395, "ax", %progbits
	.globl func_0809BCAC
	.thumb_func
func_0809BCAC:
	.incbin "baserom_a4ni.gba", 0x09BCAC, 0x000014
	.section .raw_0396, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BCFC, 0x000024
	.globl func_0809BD20
	.thumb_func
func_0809BD20:
	.incbin "baserom_a4ni.gba", 0x09BD20, 0x000018
	.section .raw_0397, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BD48, 0x000028
	.section .raw_0398, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BE38, 0x00000C
	.globl func_0809BE44
	.thumb_func
func_0809BE44:
	.incbin "baserom_a4ni.gba", 0x09BE44, 0x000030
	.section .raw_0399, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BE94, 0x000028
	.section .raw_0400, "ax", %progbits
	.globl func_0809BEDC
	.thumb_func
func_0809BEDC:
	.incbin "baserom_a4ni.gba", 0x09BEDC, 0x000024
	.globl func_0809BF00
	.thumb_func
func_0809BF00:
	.incbin "baserom_a4ni.gba", 0x09BF00, 0x000018
	.section .raw_0401, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09BF84, 0x0000E4
	.globl func_0809C068
	.thumb_func
func_0809C068:
	.incbin "baserom_a4ni.gba", 0x09C068, 0x000038
	.section .raw_0402, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C0D4, 0x000070
	.section .raw_0403, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C160, 0x0000CC
	.globl func_0809C22C
	.thumb_func
func_0809C22C:
	.incbin "baserom_a4ni.gba", 0x09C22C, 0x0000D8
	.section .raw_0404, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C318, 0x000074
	.section .raw_0405, "ax", %progbits
	.globl func_0809C3E0
	.thumb_func
func_0809C3E0:
	.incbin "baserom_a4ni.gba", 0x09C3E0, 0x000040
	.section .raw_0406, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C474, 0x000040
	.section .raw_0407, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C4EC, 0x0000C8
	.section .raw_0408, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C600, 0x000094
	.section .raw_0409, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09C6BC, 0x0006BC
	.section .raw_0410, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09CD98, 0x000034
	.section .raw_0411, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09CE30, 0x00004C
	.section .raw_0412, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09CE8C, 0x00058C
	.section .raw_0413, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09D470, 0x000430
	.section .raw_0414, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09D8D4, 0x0008A0
	.section .raw_0415, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09E1B4, 0x000120
	.globl func_0809E2D4
	.thumb_func
func_0809E2D4:
	.incbin "baserom_a4ni.gba", 0x09E2D4, 0x000068
	.globl func_0809E33C
	.thumb_func
func_0809E33C:
	.incbin "baserom_a4ni.gba", 0x09E33C, 0x000034
	.section .raw_0416, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09E398, 0x000044
	.globl func_0809E3DC
	.thumb_func
func_0809E3DC:
	.incbin "baserom_a4ni.gba", 0x09E3DC, 0x00000C
	.globl func_0809E3E8
	.thumb_func
func_0809E3E8:
	.incbin "baserom_a4ni.gba", 0x09E3E8, 0x0000DC
	.section .raw_0417, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09E4F4, 0x000168
	.globl func_0809E65C
	.thumb_func
func_0809E65C:
	.incbin "baserom_a4ni.gba", 0x09E65C, 0x000010
	.globl func_0809E66C
	.thumb_func
func_0809E66C:
	.incbin "baserom_a4ni.gba", 0x09E66C, 0x000134
	.section .raw_0418, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09E7C8, 0x000010
	.globl func_0809E7D8
	.thumb_func
func_0809E7D8:
	.incbin "baserom_a4ni.gba", 0x09E7D8, 0x000190
	.section .raw_0419, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09E994, 0x000138
	.section .raw_0420, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09EBA8, 0x00002C
	.section .raw_0421, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09EBEC, 0x0000EC
	.section .raw_0422, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09ED04, 0x000060
	.section .raw_0423, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09EE4C, 0x000040
	.section .raw_0424, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09EEC4, 0x00000C
	.section .raw_0425, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x09EEE8, 0x00149C
	.section .raw_0426, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A03B8, 0x0000D8
	.globl func_080A0490
	.thumb_func
func_080A0490:
	.incbin "baserom_a4ni.gba", 0x0A0490, 0x000074
	.section .raw_0427, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A0518, 0x000090
	.section .raw_0428, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A05E0, 0x000424
	.section .raw_0429, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A0A1C, 0x000038
	.globl func_080A0A54
	.thumb_func
func_080A0A54:
	.incbin "baserom_a4ni.gba", 0x0A0A54, 0x000084
	.section .raw_0430, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A0B18, 0x000960
	.section .raw_0431, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A1484, 0x000508
	.globl func_080A198C
	.thumb_func
func_080A198C:
	.incbin "baserom_a4ni.gba", 0x0A198C, 0x000060
	.globl func_080A19EC
	.thumb_func
func_080A19EC:
	.incbin "baserom_a4ni.gba", 0x0A19EC, 0x00005C
	.section .raw_0432, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A1A4C, 0x000248
	.section .raw_0433, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A1CBC, 0x0001EC
	.globl func_080A1EA8
	.thumb_func
func_080A1EA8:
	.incbin "baserom_a4ni.gba", 0x0A1EA8, 0x00002C
	.section .raw_0434, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A1EF4, 0x000318
	.globl func_080A220C
	.thumb_func
func_080A220C:
	.incbin "baserom_a4ni.gba", 0x0A220C, 0x0003A4
	.globl func_080A25B0
	.thumb_func
func_080A25B0:
	.incbin "baserom_a4ni.gba", 0x0A25B0, 0x001194
	.section .raw_0435, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A37A8, 0x00044C
	.section .raw_0436, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A3CF4, 0x00017C
	.section .raw_0437, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A3E90, 0x000808
	.section .raw_0438, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A46AC, 0x000108
	.section .raw_0439, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A480C, 0x000288
	.globl func_080A4A94
	.thumb_func
func_080A4A94:
	.incbin "baserom_a4ni.gba", 0x0A4A94, 0x0000D8
	.globl func_080A4B6C
	.thumb_func
func_080A4B6C:
	.incbin "baserom_a4ni.gba", 0x0A4B6C, 0x000DF4
	.globl func_080A5960
	.thumb_func
func_080A5960:
	.incbin "baserom_a4ni.gba", 0x0A5960, 0x00005C
	.globl func_080A59BC
	.thumb_func
func_080A59BC:
	.incbin "baserom_a4ni.gba", 0x0A59BC, 0x0000E0
	.section .raw_0440, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A5AB0, 0x000128
	.globl func_080A5BD8
	.thumb_func
func_080A5BD8:
	.incbin "baserom_a4ni.gba", 0x0A5BD8, 0x00013C
	.section .raw_0441, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A5DB8, 0x0000E8
	.section .raw_0442, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A5EB8, 0x000164
	.section .raw_0443, "ax", %progbits
	.globl func_080A6024
	.thumb_func
func_080A6024:
	.incbin "baserom_a4ni.gba", 0x0A6024, 0x000058
	.globl func_080A607C
	.thumb_func
func_080A607C:
	.incbin "baserom_a4ni.gba", 0x0A607C, 0x0000BC
	.globl func_080A6138
	.thumb_func
func_080A6138:
	.incbin "baserom_a4ni.gba", 0x0A6138, 0x00005C
	.globl func_080A6194
	.thumb_func
func_080A6194:
	.incbin "baserom_a4ni.gba", 0x0A6194, 0x00005C
	.globl func_080A61F0
	.thumb_func
func_080A61F0:
	.incbin "baserom_a4ni.gba", 0x0A61F0, 0x000044
	.globl func_080A6234
	.thumb_func
func_080A6234:
	.incbin "baserom_a4ni.gba", 0x0A6234, 0x000044
	.globl func_080A6278
	.thumb_func
func_080A6278:
	.incbin "baserom_a4ni.gba", 0x0A6278, 0x000044
	.globl func_080A62BC
	.thumb_func
func_080A62BC:
	.incbin "baserom_a4ni.gba", 0x0A62BC, 0x000044
	.globl func_080A6300
	.thumb_func
func_080A6300:
	.incbin "baserom_a4ni.gba", 0x0A6300, 0x00005C
	.globl func_080A635C
	.thumb_func
func_080A635C:
	.incbin "baserom_a4ni.gba", 0x0A635C, 0x00005C
	.globl func_080A63B8
	.thumb_func
func_080A63B8:
	.incbin "baserom_a4ni.gba", 0x0A63B8, 0x000068
	.section .raw_0444, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0A645C, 0x0043F4
	.globl func_080AA850
	.thumb_func
func_080AA850:
	.incbin "baserom_a4ni.gba", 0x0AA850, 0x00004C
	.section .raw_0445, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AA8F0, 0x000524
	.section .raw_0446, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AAE44, 0x0000E4
	.section .raw_0447, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AAFC8, 0x0007C0
	.section .raw_0448, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AB7A4, 0x0003FC
	.section .raw_0449, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ABC40, 0x000748
	.globl func_080AC388
	.thumb_func
func_080AC388:
	.incbin "baserom_a4ni.gba", 0x0AC388, 0x0004D4
	.globl func_080AC85C
	.thumb_func
func_080AC85C:
	.incbin "baserom_a4ni.gba", 0x0AC85C, 0x0010DC
	.section .raw_0450, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AD9DC, 0x0000A8
	.section .raw_0451, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ADAFC, 0x000058
	.section .raw_0452, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ADB84, 0x000018
	.section .raw_0453, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ADBB4, 0x0000D0
	.section .raw_0454, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ADCA4, 0x000064
	.section .raw_0455, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ADD20, 0x000024
	.section .raw_0456, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0ADD78, 0x0001F4
	.globl func_080ADF6C
	.thumb_func
func_080ADF6C:
	.incbin "baserom_a4ni.gba", 0x0ADF6C, 0x00056C
	.section .raw_0457, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AE4E4, 0x0001DC
	.section .raw_0458, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0AE6CC, 0x002268
	.globl func_080B0934
	.thumb_func
func_080B0934:
	.incbin "baserom_a4ni.gba", 0x0B0934, 0x00003C
	.globl func_080B0970
	.thumb_func
func_080B0970:
	.incbin "baserom_a4ni.gba", 0x0B0970, 0x003020
	.section .raw_0459, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B3A28, 0x000180
	.section .raw_0460, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B3C3C, 0x00003C
	.section .raw_0461, "ax", %progbits
	.globl func_080B3CC8
	.thumb_func
func_080B3CC8:
	.incbin "baserom_a4ni.gba", 0x0B3CC8, 0x000818
	.section .raw_0462, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B44EC, 0x0000F8
	.section .raw_0463, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B469C, 0x004D8C
	.section .raw_0464, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B9464, 0x000398
	.section .raw_0465, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B9844, 0x0006C8
	.section .raw_0466, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0B9F64, 0x000240
	.section .raw_0467, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0BA204, 0x002694
	.section .raw_0468, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0BC8FC, 0x00003C
	.globl func_080BC938
	.thumb_func
func_080BC938:
	.incbin "baserom_a4ni.gba", 0x0BC938, 0x00039C
	.section .raw_0469, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0BCCE0, 0x0001DC
	.section .raw_0470, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0BCEC8, 0x001B6C
	.section .raw_0471, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0BEAD4, 0x001E3C
	.section .raw_0472, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C09D8, 0x000180
	.section .raw_0473, "ax", %progbits
	.globl func_080C0B94
	.thumb_func
func_080C0B94:
	.incbin "baserom_a4ni.gba", 0x0C0B94, 0x000110
	.globl func_080C0CA4
	.thumb_func
func_080C0CA4:
	.incbin "baserom_a4ni.gba", 0x0C0CA4, 0x000078
	.section .raw_0474, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C0D90, 0x00003C
	.globl func_080C0DCC
	.thumb_func
func_080C0DCC:
	.incbin "baserom_a4ni.gba", 0x0C0DCC, 0x0004EC
	.section .raw_0475, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C12C4, 0x0001F8
	.section .raw_0476, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C14C8, 0x002750
	.section .raw_0477, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C3D04, 0x003E34
	.section .raw_0478, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C7B7C, 0x00032C
	.section .raw_0479, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C7F1C, 0x00003C
	.globl func_080C7F58
	.thumb_func
func_080C7F58:
	.incbin "baserom_a4ni.gba", 0x0C7F58, 0x000408
	.globl func_080C8360
	.thumb_func
func_080C8360:
	.incbin "baserom_a4ni.gba", 0x0C8360, 0x0001F0
	.section .raw_0480, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0C85A0, 0x002154
	.globl func_080CA6F4
	.thumb_func
func_080CA6F4:
	.incbin "baserom_a4ni.gba", 0x0CA6F4, 0x0004AC
	.section .raw_0481, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CAC3C, 0x000034
	.section .raw_0482, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CAC7C, 0x000094
	.section .raw_0483, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CAD18, 0x000088
	.section .raw_0484, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CADB4, 0x0001B8
	.globl func_080CAF6C
	.thumb_func
func_080CAF6C:
	.incbin "baserom_a4ni.gba", 0x0CAF6C, 0x0011C8
	.section .raw_0485, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CC15C, 0x0005C4
	.section .raw_0486, "ax", %progbits
	.globl func_080CC728
	.thumb_func
func_080CC728:
	.incbin "baserom_a4ni.gba", 0x0CC728, 0x0006C4
	.globl func_080CCDEC
	.thumb_func
func_080CCDEC:
	.incbin "baserom_a4ni.gba", 0x0CCDEC, 0x00006C
	.globl func_080CCE58
	.thumb_func
func_080CCE58:
	.incbin "baserom_a4ni.gba", 0x0CCE58, 0x0006DC
	.section .raw_0487, "ax", %progbits
	.globl func_080CD578
	.thumb_func
func_080CD578:
	.incbin "baserom_a4ni.gba", 0x0CD578, 0x0000A8
	.globl func_080CD620
	.thumb_func
func_080CD620:
	.incbin "baserom_a4ni.gba", 0x0CD620, 0x000280
	.globl func_080CD8A0
	.thumb_func
func_080CD8A0:
	.incbin "baserom_a4ni.gba", 0x0CD8A0, 0x00050C
	.section .raw_0488, "ax", %progbits
	.globl func_080CDDD4
	.thumb_func
func_080CDDD4:
	.incbin "baserom_a4ni.gba", 0x0CDDD4, 0x00034C
	.globl func_080CE120
	.thumb_func
func_080CE120:
	.incbin "baserom_a4ni.gba", 0x0CE120, 0x000064
	.section .raw_0489, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CE1C4, 0x0000D0
	.section .raw_0490, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CE2FC, 0x000214
	.globl func_080CE510
	.thumb_func
func_080CE510:
	.incbin "baserom_a4ni.gba", 0x0CE510, 0x000280
	.globl func_080CE790
	.thumb_func
func_080CE790:
	.incbin "baserom_a4ni.gba", 0x0CE790, 0x0003CC
	.section .raw_0491, "ax", %progbits
	.globl func_080CEB80
	.thumb_func
func_080CEB80:
	.incbin "baserom_a4ni.gba", 0x0CEB80, 0x000040
	.section .raw_0492, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CEC00, 0x000084
	.section .raw_0493, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CECD0, 0x000018
	.globl func_080CECE8
	.thumb_func
func_080CECE8:
	.incbin "baserom_a4ni.gba", 0x0CECE8, 0x000368
	.section .raw_0494, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CF05C, 0x000ACC
	.section .raw_0495, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0CFB5C, 0x000464
	.globl func_080CFFC0
	.thumb_func
func_080CFFC0:
	.incbin "baserom_a4ni.gba", 0x0CFFC0, 0x000220
	.section .raw_0496, "ax", %progbits
	.globl func_080D01F8
	.thumb_func
func_080D01F8:
	.incbin "baserom_a4ni.gba", 0x0D01F8, 0x000068
	.globl func_080D0260
	.thumb_func
func_080D0260:
	.incbin "baserom_a4ni.gba", 0x0D0260, 0x000058
	.section .raw_0497, "ax", %progbits
	.globl func_080D035C
	.thumb_func
func_080D035C:
	.incbin "baserom_a4ni.gba", 0x0D035C, 0x0000E8
	.section .raw_0498, "ax", %progbits
	.globl func_080D0454
	.thumb_func
func_080D0454:
	.incbin "baserom_a4ni.gba", 0x0D0454, 0x000104
	.globl func_080D0558
	.thumb_func
func_080D0558:
	.incbin "baserom_a4ni.gba", 0x0D0558, 0x000084
	.globl func_080D05DC
	.thumb_func
func_080D05DC:
	.incbin "baserom_a4ni.gba", 0x0D05DC, 0x000068
	.section .raw_0499, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D0704, 0x000350
	.section .raw_0500, "ax", %progbits
	.globl func_080D0B14
	.thumb_func
func_080D0B14:
	.incbin "baserom_a4ni.gba", 0x0D0B14, 0x000074
	.section .raw_0501, "ax", %progbits
	.globl func_080D0BA8
	.thumb_func
func_080D0BA8:
	.incbin "baserom_a4ni.gba", 0x0D0BA8, 0x000038
	.section .raw_0502, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D0C68, 0x00004C
	.section .raw_0503, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D0CD4, 0x0001E8
	.globl func_080D0EBC
	.thumb_func
func_080D0EBC:
	.incbin "baserom_a4ni.gba", 0x0D0EBC, 0x00000C
	.globl func_080D0EC8
	.thumb_func
func_080D0EC8:
	.globl __divsi3
	.thumb_func
__divsi3:
	.incbin "baserom_a4ni.gba", 0x0D0EC8, 0x000008
	.globl func_080D0ED0
	.thumb_func
func_080D0ED0:
	.globl __modsi3
	.thumb_func
__modsi3:
	.incbin "baserom_a4ni.gba", 0x0D0ED0, 0x00000A
	.globl func_080D0EDA
	.thumb_func
func_080D0EDA:
	.globl __udivsi3
	.thumb_func
__udivsi3:
	.incbin "baserom_a4ni.gba", 0x0D0EDA, 0x000074
	.globl func_080D0F4E
	.thumb_func
func_080D0F4E:
	.globl __umodsi3
	.thumb_func
__umodsi3:
	.incbin "baserom_a4ni.gba", 0x0D0F4E, 0x0000BE
	.globl func_080D100C
	.thumb_func
func_080D100C:
	.incbin "baserom_a4ni.gba", 0x0D100C, 0x000010
	.globl func_080D101C
	.thumb_func
func_080D101C:
	.incbin "baserom_a4ni.gba", 0x0D101C, 0x000010
	.globl func_080D102C
	.thumb_func
func_080D102C:
	.incbin "baserom_a4ni.gba", 0x0D102C, 0x0001B8
	.globl func_080D11E4
	.thumb_func
func_080D11E4:
	.globl rand
	.thumb_func
rand:
	.incbin "baserom_a4ni.gba", 0x0D11E4, 0x0003C0
	.globl func_080D15A4
	.thumb_func
func_080D15A4:
	.incbin "baserom_a4ni.gba", 0x0D15A4, 0x000654
	.globl func_080D1BF8
	.thumb_func
func_080D1BF8:
	.incbin "baserom_a4ni.gba", 0x0D1BF8, 0x0002B4
	.globl func_080D1EAC
	.thumb_func
func_080D1EAC:
	.incbin "baserom_a4ni.gba", 0x0D1EAC, 0x00036C
	.globl func_080D2218
	.thumb_func
func_080D2218:
	.incbin "baserom_a4ni.gba", 0x0D2218, 0x00001C
	.globl func_080D2234
	.thumb_func
func_080D2234:
	.incbin "baserom_a4ni.gba", 0x0D2234, 0x000020
	.globl func_080D2254
	.thumb_func
func_080D2254:
	.incbin "baserom_a4ni.gba", 0x0D2254, 0x000078
	.section .raw_0504, "ax", %progbits
	.globl func_080D22D8
	.thumb_func
func_080D22D8:
	.incbin "baserom_a4ni.gba", 0x0D22D8, 0x00002C
	.globl func_080D2304
	.thumb_func
func_080D2304:
	.incbin "baserom_a4ni.gba", 0x0D2304, 0x00004C
	.globl func_080D2350
	.thumb_func
func_080D2350:
	.incbin "baserom_a4ni.gba", 0x0D2350, 0x000054
	.globl func_080D23A4
	.thumb_func
func_080D23A4:
	.incbin "baserom_a4ni.gba", 0x0D23A4, 0x000034
	.globl func_080D23D8
	.thumb_func
func_080D23D8:
	.incbin "baserom_a4ni.gba", 0x0D23D8, 0x000034
	.globl func_080D240C
	.thumb_func
func_080D240C:
	.incbin "baserom_a4ni.gba", 0x0D240C, 0x00002C
	.section .raw_0505, "ax", %progbits
	.globl func_080D2444
	.thumb_func
func_080D2444:
	.incbin "baserom_a4ni.gba", 0x0D2444, 0x00002C
	.section .raw_0506, "ax", %progbits
	.globl func_080D2480
	.thumb_func
func_080D2480:
	.incbin "baserom_a4ni.gba", 0x0D2480, 0x000020
	.globl func_080D24A0
	.thumb_func
func_080D24A0:
	.incbin "baserom_a4ni.gba", 0x0D24A0, 0x000028
	.globl func_080D24C8
	.thumb_func
func_080D24C8:
	.incbin "baserom_a4ni.gba", 0x0D24C8, 0x000164
	.section .raw_0507, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D2654, 0x000288
	.globl func_080D28DC
	.thumb_func
func_080D28DC:
	.incbin "baserom_a4ni.gba", 0x0D28DC, 0x00007C
	.globl func_080D2958
	.thumb_func
func_080D2958:
	.incbin "baserom_a4ni.gba", 0x0D2958, 0x00003C
	.section .raw_0508, "ax", %progbits
	.globl func_080D2A0C
	.thumb_func
func_080D2A0C:
	.incbin "baserom_a4ni.gba", 0x0D2A0C, 0x0000E4
	.section .raw_0509, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D2B30, 0x000728
	.globl func_080D3258
	.thumb_func
func_080D3258:
	.incbin "baserom_a4ni.gba", 0x0D3258, 0x000028
	.globl func_080D3280
	.thumb_func
func_080D3280:
	.incbin "baserom_a4ni.gba", 0x0D3280, 0x000068
	.globl func_080D32E8
	.thumb_func
func_080D32E8:
	.incbin "baserom_a4ni.gba", 0x0D32E8, 0x000074
	.globl func_080D335C
	.thumb_func
func_080D335C:
	.incbin "baserom_a4ni.gba", 0x0D335C, 0x000088
	.globl func_080D33E4
	.thumb_func
func_080D33E4:
	.incbin "baserom_a4ni.gba", 0x0D33E4, 0x000074
	.globl func_080D3458
	.thumb_func
func_080D3458:
	.incbin "baserom_a4ni.gba", 0x0D3458, 0x0002F4
	.globl func_080D374C
	.thumb_func
func_080D374C:
	.incbin "baserom_a4ni.gba", 0x0D374C, 0x000004
	.globl func_080D3750
	.thumb_func
func_080D3750:
	.incbin "baserom_a4ni.gba", 0x0D3750, 0x000004
	.globl func_080D3754
	.thumb_func
func_080D3754:
	.incbin "baserom_a4ni.gba", 0x0D3754, 0x000024
	.section .raw_0510, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D379C, 0x000064
	.section .raw_0511, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D3840, 0x000030
	.globl func_080D3870
	.thumb_func
func_080D3870:
	.incbin "baserom_a4ni.gba", 0x0D3870, 0x000064
	.section .raw_0512, "ax", %progbits
	.globl func_080D390C
	.thumb_func
func_080D390C:
	.globl _call_via_r0
	.thumb_func
_call_via_r0:
	.incbin "baserom_a4ni.gba", 0x0D390C, 0x000004
	.globl func_080D3910
	.thumb_func
func_080D3910:
	.globl _call_via_r1
	.thumb_func
_call_via_r1:
	.incbin "baserom_a4ni.gba", 0x0D3910, 0x000004
	.globl func_080D3914
	.thumb_func
func_080D3914:
	.globl _call_via_r2
	.thumb_func
_call_via_r2:
	.incbin "baserom_a4ni.gba", 0x0D3914, 0x000004
	.globl func_080D3918
	.thumb_func
func_080D3918:
	.globl _call_via_r3
	.thumb_func
_call_via_r3:
	.incbin "baserom_a4ni.gba", 0x0D3918, 0x000004
	.globl _call_via_r4
	.thumb_func
_call_via_r4:
	.incbin "baserom_a4ni.gba", 0x0D391C, 0x000004
	.globl _call_via_r5
	.thumb_func
_call_via_r5:
	.incbin "baserom_a4ni.gba", 0x0D3920, 0x000004
	.globl _call_via_r6
	.thumb_func
_call_via_r6:
	.incbin "baserom_a4ni.gba", 0x0D3924, 0x000004
	.globl _call_via_r7
	.thumb_func
_call_via_r7:
	.incbin "baserom_a4ni.gba", 0x0D3928, 0x000004
	.globl _call_via_r8
	.thumb_func
_call_via_r8:
	.incbin "baserom_a4ni.gba", 0x0D392C, 0x000004
	.globl _call_via_r9
	.thumb_func
_call_via_r9:
	.incbin "baserom_a4ni.gba", 0x0D3930, 0x000004
	.globl _call_via_sl
	.thumb_func
_call_via_sl:
	.incbin "baserom_a4ni.gba", 0x0D3934, 0x000004
	.globl _call_via_fp
	.thumb_func
_call_via_fp:
	.incbin "baserom_a4ni.gba", 0x0D3938, 0x000004
	.globl _call_via_ip
	.thumb_func
_call_via_ip:
	.incbin "baserom_a4ni.gba", 0x0D393C, 0x000004
	.globl _call_via_sp
	.thumb_func
_call_via_sp:
	.incbin "baserom_a4ni.gba", 0x0D3940, 0x000054
	.globl func_080D3994
	.thumb_func
func_080D3994:
	.globl memcpy
	.thumb_func
memcpy:
	.incbin "baserom_a4ni.gba", 0x0D3994, 0x0000F0
	.globl func_080D3A84
	.thumb_func
func_080D3A84:
	.incbin "baserom_a4ni.gba", 0x0D3A84, 0x0000A4
	.globl func_080D3B28
	.thumb_func
func_080D3B28:
	.incbin "baserom_a4ni.gba", 0x0D3B28, 0x000050
	.globl func_080D3B78
	.thumb_func
func_080D3B78:
	.globl strlen
	.thumb_func
strlen:
	.incbin "baserom_a4ni.gba", 0x0D3B78, 0x000048
	.section .raw_0513, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D3BE8, 0x000078
	.section .raw_0514, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D3C78, 0x00025C
	.section .raw_0515, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D3EF4, 0x00014C
	.section .raw_0516, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D40CC, 0x0003B4
	.globl func_080D4480
	.thumb_func
func_080D4480:
	.incbin "baserom_a4ni.gba", 0x0D4480, 0x00290C
	.section .raw_0517, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D6DB8, 0x0000E0
	.section .raw_0518, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D6F7C, 0x000790
	.section .raw_0519, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D772C, 0x0000E0
	.section .raw_0520, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D782C, 0x00003C
	.section .raw_0521, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D788C, 0x000030
	.section .raw_0522, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D78F8, 0x0001B4
	.section .raw_0523, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0D7AD4, 0x000030
	.section .raw_0524, "ax", %progbits
	.globl func_080D7C40
	.thumb_func
func_080D7C40:
	.incbin "baserom_a4ni.gba", 0x0D7C40, 0x000148
	.globl func_080D7D88
	.thumb_func
func_080D7D88:
	.incbin "baserom_a4ni.gba", 0x0D7D88, 0x00006C
	.globl func_080D7DF4
	.thumb_func
func_080D7DF4:
	.incbin "baserom_a4ni.gba", 0x0D7DF4, 0x000070
	.globl func_080D7E64
	.thumb_func
func_080D7E64:
	.incbin "baserom_a4ni.gba", 0x0D7E64, 0x000068
	.section .raw_0525, "ax", %progbits
	.globl func_080D7F9C
	.thumb_func
func_080D7F9C:
	.incbin "baserom_a4ni.gba", 0x0D7F9C, 0x003150
	.section .raw_0526, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB1E4, 0x000108
	.section .raw_0527, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB320, 0x00004C
	.section .raw_0528, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB394, 0x000048
	.section .raw_0529, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB404, 0x000048
	.section .raw_0530, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB474, 0x000054
	.section .raw_0531, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB4F0, 0x000050
	.section .raw_0532, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB568, 0x000050
	.section .raw_0533, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB5E0, 0x000050
	.section .raw_0534, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB658, 0x00004C
	.section .raw_0535, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB6CC, 0x000048
	.section .raw_0536, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB73C, 0x000048
	.section .raw_0537, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB7AC, 0x000048
	.section .raw_0538, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB81C, 0x000048
	.section .raw_0539, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB88C, 0x000048
	.section .raw_0540, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB8FC, 0x000048
	.section .raw_0541, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB96C, 0x000048
	.section .raw_0542, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DB9DC, 0x000048
	.section .raw_0543, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBA4C, 0x000048
	.section .raw_0544, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBABC, 0x000048
	.section .raw_0545, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBB2C, 0x000048
	.section .raw_0546, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBB9C, 0x000048
	.section .raw_0547, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBC0C, 0x000044
	.section .raw_0548, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBC78, 0x000048
	.section .raw_0549, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBCE8, 0x000048
	.section .raw_0550, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBD58, 0x000048
	.section .raw_0551, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBDC8, 0x000048
	.section .raw_0552, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBE38, 0x000048
	.section .raw_0553, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBEA8, 0x000048
	.section .raw_0554, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBF18, 0x000048
	.section .raw_0555, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBF88, 0x000048
	.section .raw_0556, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DBFF8, 0x000048
	.section .raw_0557, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC068, 0x000058
	.section .raw_0558, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC0E8, 0x000048
	.section .raw_0559, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC158, 0x000048
	.section .raw_0560, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC1D4, 0x000048
	.section .raw_0561, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC244, 0x000044
	.section .raw_0562, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC2B4, 0x000150
	.section .raw_0563, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC42C, 0x000048
	.section .raw_0564, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC49C, 0x000048
	.section .raw_0565, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC50C, 0x000048
	.section .raw_0566, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC67C, 0x000074
	.section .raw_0567, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC764, 0x000068
	.section .raw_0568, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DC840, 0x000050
	.section .raw_0569, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DCB7C, 0x0002E4
	.section .raw_0570, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DCF4C, 0x000080
	.section .raw_0571, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DCFE0, 0x0003C8
	.section .raw_0572, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DD460, 0x000084
	.section .raw_0573, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DD540, 0x000048
	.section .raw_0574, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DD5E4, 0x0001A4
	.section .raw_0575, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DD7E4, 0x00007C
	.section .raw_0576, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DD8BC, 0x00007C
	.section .raw_0577, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DD944, 0x0002D4
	.section .raw_0578, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DDC78, 0x0001F0
	.section .raw_0579, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DDEC4, 0x000048
	.section .raw_0580, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DDF68, 0x000048
	.section .raw_0581, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DE00C, 0x000044
	.section .raw_0582, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DE0AC, 0x00007C
	.section .raw_0583, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DE134, 0x000050
	.section .raw_0584, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DE1B4, 0x00006C
	.section .raw_0585, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0DE298, 0x002670
	.globl func_080E0908
	.thumb_func
func_080E0908:
	.incbin "baserom_a4ni.gba", 0x0E0908, 0x0000A8
	.section .raw_0586, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E0A08, 0x000074
	.section .raw_0587, "ax", %progbits
	.globl func_080E0A94
	.thumb_func
func_080E0A94:
	.incbin "baserom_a4ni.gba", 0x0E0A94, 0x0001A4
	.globl func_080E0C38
	.thumb_func
func_080E0C38:
	.incbin "baserom_a4ni.gba", 0x0E0C38, 0x000118
	.section .raw_0588, "ax", %progbits
	.globl func_080E0D70
	.thumb_func
func_080E0D70:
	.incbin "baserom_a4ni.gba", 0x0E0D70, 0x000180
	.section .raw_0589, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E0F48, 0x0000D0
	.section .raw_0590, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E105C, 0x000084
	.section .raw_0591, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E10F0, 0x000008
	.section .raw_0592, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E1118, 0x000010
	.section .raw_0593, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E1148, 0x000044
	.section .raw_0594, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E11EC, 0x0002AC
	.section .raw_0595, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E14B8, 0x00036C
	.section .raw_0596, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E1A70, 0x00031C
	.section .raw_0597, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E1DD4, 0x0001D8
	.section .raw_0598, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E2018, 0x0000A8
	.section .raw_0599, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E211C, 0x000054
	.section .raw_0600, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E21E0, 0x00097C
	.section .raw_0601, "ax", %progbits
	.globl func_080E2BB4
	.thumb_func
func_080E2BB4:
	.incbin "baserom_a4ni.gba", 0x0E2BB4, 0x000214
	.globl func_080E2DC8
	.thumb_func
func_080E2DC8:
	.incbin "baserom_a4ni.gba", 0x0E2DC8, 0x00006C
	.section .raw_0602, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E2EA4, 0x00052C
	.section .raw_0603, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3494, 0x000048
	.section .raw_0604, "ax", %progbits
	.globl func_080E3504
	.thumb_func
func_080E3504:
	.incbin "baserom_a4ni.gba", 0x0E3504, 0x0000D8
	.section .raw_0605, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E36B4, 0x00007C
	.section .raw_0606, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3798, 0x000004
	.section .raw_0607, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E37DC, 0x00007C
	.section .raw_0608, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3874, 0x00009C
	.section .raw_0609, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3938, 0x00010C
	.section .raw_0610, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3A9C, 0x0000C4
	.section .raw_0611, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3B80, 0x0000BC
	.section .raw_0612, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E3DB4, 0x0000E8
	.globl func_080E3E9C
	.thumb_func
func_080E3E9C:
	.incbin "baserom_a4ni.gba", 0x0E3E9C, 0x0002F4
	.section .raw_0613, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E41B0, 0x000038
	.section .raw_0614, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E4244, 0x000274
	.section .raw_0615, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E4564, 0x000EB4
	.section .raw_0616, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E542C, 0x000098
	.section .raw_0617, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E54F0, 0x00032C
	.section .raw_0618, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E586C, 0x000154
	.section .raw_0619, "ax", %progbits
	.incbin "baserom_a4ni.gba", 0x0E59CC, 0x71A634
