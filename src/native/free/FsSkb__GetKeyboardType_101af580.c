/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__GetKeyboardType_101af580.h"
#include "FsSkb__GetCurrentKeyTableData_101af630.h"

uint32_t FsSkb__GetKeyboardType(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(FsSkb__GetCurrentKeyTableData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if (arg1 == 1u) goto L_101af59e;
    eax = t1;
    if (arg1 == 2u) goto L_101af5ae;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (16)) != 1u) goto L_101af608;
    return 0u;
L_101af59e: ;
    if (arg2 > 5u) goto L_101af608;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101af610u + arg2 * 4u));
    switch (t2 - XI_RD)
    {
    case 0x101af5aeu: goto L_101af5ae;
    case 0x101af5b7u: goto L_101af5b7;
    case 0x101af5c0u: goto L_101af5c0;
    case 0x101af5dbu: goto L_101af5db;
    case 0x101af5e4u: goto L_101af5e4;
    case 0x101af5edu: goto L_101af5ed;
    default: XI_TRAP(0x101af5a7u, "switch");
    }
    return 0;
L_101af5ae: ;
    return 9u;
L_101af5b7: ;
    return 0xau;
L_101af5c0: ;
    return (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u) * 8u + 3u;
L_101af5db: ;
    return 6u;
L_101af5e4: ;
    return 8u;
L_101af5ed: ;
    return (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u) * 8u + 3u;
L_101af608: ;
    return xi_ld32(self + (44));
    return eax;
}
