/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_confirm_10206780.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndPasswd_Clear_10206420.h"
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"

uint32_t TextEntryPromptMenu_confirm(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10206790u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206790;
    case 0x1020679fu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020679f;
    case 0x102067a8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067a8;
    case 0x102067afu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067af;
    case 0x102067b9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067b9;
    case 0x102067bcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067bc;
    case 0x102067c3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067c3;
    case 0x102067d3u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067d3;
    case 0x102067d7u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067d7;
    case 0x102067e4u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067e4;
    case 0x102067e8u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067e8;
    case 0x102067f5u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067f5;
    case 0x102067f9u: in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067f9;
    case 0x10206806u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206806;
    default: break;
    }

    if ((uint32_t)(int16_t)arg1 - 3u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_10206806;
    }
    E_10206790: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 3u))
    {
    case 0: goto L_102067f9;
    case 1: goto L_102067e8;
    case 2: goto L_102067d7;
    case 14: goto L_1020679f;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_10206806;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1020679f: ;
    E_1020679f: ;
    (YkWndPasswd_OnDestroyPrimitive(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(int16_t)arg1 - 3u, in_edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), 1u, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_edx);
    edx = t8;
    E_102067a8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_102067af: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x24u;
        t10 = pnx_gcall_at((pnx_sp0_src - 0x4u), eax, 0x12u, 0u, t9, 0u, 2u, t9, (uint32_t)(uintptr_t)(self) + 0x24u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_102067b9: ;
    }
    E_102067bc: ;
    *out_eax = eax;
    t12 = YkWndPasswd_Clear(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    eax = t12;
    E_102067c3: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t13;
    t14 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t13, 1u, eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_102067d3: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102067d7: ;
    E_102067d7: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t6 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_102067e4: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102067e8: ;
    E_102067e8: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t4 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_102067f5: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102067f9: ;
    E_102067f9: ;
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t2 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10206806: ;
    E_10206806: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
