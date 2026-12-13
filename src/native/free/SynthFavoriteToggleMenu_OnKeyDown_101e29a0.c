/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e29a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenu_OnKeyDown_101e29a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KmItem_SortSet_1021c7a0.h"

void SynthFavoriteToggleMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e29f4;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101e29d4;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101e29f4;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f2d8u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1037f2d8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = ((uint32_t (*)(void))(uintptr_t)0x101e1000u)();
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_101e29d4: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u);
    t5 = machine_edx;
    *out_eax = (XI_GLOBAL(uint32_t, 0x106634c0u));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x106634c0u));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)(t6);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
L_101e29f4: ;
    *out_edx = edx;
    return;
}
