/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendServUpdatePolling_100e7a50.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "POL_ComIdleCreateType_100f1510.h"
#include "POL_PossibleCheck_100f1410.h"

uint32_t gcFriendServUpdatePolling(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296));
        goto L_100e7a8d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296));
    if (edx == 1u)
    {
        eax = 0u;
        edx = edx - 1u;
        goto L_100e7ab8;
    }
    edx = edx - 1u;
    if (edx != 1u)
    {
        eax = 0u;
        goto L_100e7af6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (300));
        goto L_100e7af6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (300));
    xi_st32(XI_PTR(unsigned char *, ecx) + (296), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (300), (uint32_t)(0u));
    return eax;
L_100e7a8d: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = POL_PossibleCheck(XI_CAST(unsigned char *, (*out_ecx)), 2u, edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_100e7aa0;
    }
    eax = t1;
    return 0xffffffffu;
L_100e7aa0: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296)) + 1u;
    t4 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t4) + (296), (uint32_t)(t3));
    eax = t4;
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100e7ab8: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (300), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (POL_ComIdleCreateType(2u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (NetCellFont_InitEntry(t5, 0u, 0u, 0x100e7b00u, out_eax), (*out_eax));
    if ((int32_t)t8 >= 0)
    {
        eax = t8;
        goto L_100e7aea;
    }
    eax = t8;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296), (uint32_t)(0u));
    return eax;
L_100e7aea: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (296)) + 1u));
L_100e7af6: ;
    return eax;
    return eax;
}
