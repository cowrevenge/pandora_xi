/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_confirm_10206780.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndPasswd_Clear_10206420.h"
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"

void TextEntryPromptMenu_confirm(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    ;
    switch (pnx_entry)
    {
    case 0x10206790u: in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206790;
    case 0x1020679fu: in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020679f;
    case 0x102067a8u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067a8;
    case 0x102067afu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067af;
    case 0x102067b9u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067b9;
    case 0x102067bcu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067bc;
    case 0x102067c3u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067c3;
    case 0x102067d3u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067d3;
    case 0x102067d7u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067d7;
    case 0x102067e4u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067e4;
    case 0x102067e8u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067e8;
    case 0x102067f5u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067f5;
    case 0x102067f9u: in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102067f9;
    case 0x10206806u: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10206806;
    default: break;
    }
E_10206780:
    if ((uint32_t)(int16_t)arg1 - 3u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_10206806;
    }
E_10206790:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1020680cu + xi_ld8(XI_PTR(unsigned char *, 0x10206820u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1020679fu: goto L_1020679f;
    case 0x102067d7u: goto L_102067d7;
    case 0x102067e8u: goto L_102067e8;
    case 0x102067f9u: goto L_102067f9;
    case 0x10206806u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_10206806;
    default: XI_TRAP(0x10206798u, "switch");
    }
    return;
L_1020679f: ;
E_1020679f:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YkWndPasswd_OnDestroyPrimitive(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 1u, (uint32_t)(uintptr_t)(self), in_edx, in_esi, (uint32_t)(int16_t)arg1 - 3u, in_edx, in_esi, 1u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = machine_edx;
    edx = t8;
E_102067a8:
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
    }
    else
    {
        eax = xi_ld32(self + (28));
E_102067af:
        t9 = xi_ld32(self + (32));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(eax))(t9, t9, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u)));
        t11 = machine_edx;
        eax = t10;
        edx = t11;
E_102067b9: ;
    }
E_102067bc:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = (uint32_t)(uintptr_t)((YkWndPasswd_Clear((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    eax = t12;
E_102067c3:
    t13 = xi_ld32(self + (8));
    *out_edx = t13;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t13, 1u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
E_102067d3:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_102067d7: ;
E_102067d7:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, (uint32_t)(int16_t)arg1 - 3u, (XI_GLOBAL(uint32_t, 0x10662da0u)), machine_edx, &pnx_callee_eax), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_102067e4:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_102067e8: ;
E_102067e8:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, (uint32_t)(int16_t)arg1 - 3u, (XI_GLOBAL(uint32_t, 0x10662da0u)), machine_edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_102067f5:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
L_102067f9: ;
E_102067f9:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, (uint32_t)(int16_t)arg1 - 3u, (XI_GLOBAL(uint32_t, 0x10662da0u)), machine_edx, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
L_10206806: ;
E_10206806:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
