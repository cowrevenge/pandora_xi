/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwYesNoMenu_OnKeyDown_1023d050.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "pol_viewer_api_slot_73c_1031091e.h"

void CIwYesNoMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x1023d05eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d05e;
    case 0x1023d069u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d069;
    case 0x1023d070u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d070;
    case 0x1023d07cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d07c;
    case 0x1023d07fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d07f;
    case 0x1023d089u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d089;
    case 0x1023d090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d090;
    case 0x1023d095u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d095;
    case 0x1023d09fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d09f;
    case 0x1023d0a9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0a9;
    case 0x1023d0b5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0b5;
    case 0x1023d0c1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0c1;
    case 0x1023d0c4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0c4;
    case 0x1023d0deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0de;
    case 0x1023d0e3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0e3;
    case 0x1023d0efu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0ef;
    case 0x1023d0fbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d0fb;
    case 0x1023d100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d100;
    case 0x1023d105u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d105;
    case 0x1023d142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d142;
    case 0x1023d147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d147;
    case 0x1023d14cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d14c;
    case 0x1023d15au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023d15a;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        edx = 1u;
        goto L_1023d090;
    }
    E_1023d05e: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = 1u;
        goto L_1023d090;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_1023d069: ;
    switch (eax)
    {
    case 1: goto L_1023d070;
    case 6: case 7: edx = 1u; goto L_1023d090;
    case 0: goto L_1023d0b5;
    case 2: case 3: case 8: goto L_1023d0fb;
    case 4: goto L_1023d105;
    case 5: goto L_1023d14c;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_1023d070: ;
    E_1023d070: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e0u)) == 2u) goto L_1023d095;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e0u)) - 2u;
    E_1023d07c: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = 1u;
        goto L_1023d090;
    }
    E_1023d07f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u)) == 0u) goto L_1023d09f;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
L_1023d089: ;
    E_1023d089: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u), (uint32_t)(eax - 1u));
    eax = eax - 1u;
    edx = 1u;
L_1023d090: ;
    E_1023d090: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1023d095: ;
    E_1023d095: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
        goto L_1023d089;
    }
L_1023d09f: ;
    E_1023d09f: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u));
        edx = 1u;
        goto L_1023d090;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u));
    E_1023d0a9: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u), (uint32_t)(eax - 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 1u;
    { *out_eax = eax - 1u; return; }
L_1023d0b5: ;
    E_1023d0b5: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e0u)) == 2u) goto L_1023d0c4;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e0u)) - 2u;
    E_1023d0c1: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = 1u;
        goto L_1023d090;
    }
L_1023d0c4: ;
    E_1023d0c4: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5dcu)) - 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u));
        goto L_1023d090;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u));
    E_1023d0de: ;
    if (eax != 8u) goto L_1023d0ef;
    E_1023d0e3: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d4u), (uint32_t)(edx + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx + 1u;
    { *out_eax = eax; return; }
L_1023d0ef: ;
    E_1023d0ef: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5d8u), (uint32_t)(eax + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax + 1u; return; }
L_1023d0fb: ;
    E_1023d0fb: ;
    *out_eax = eax;
    *out_edx = 1u;
    t12 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, (uint32_t)(uintptr_t)(self)), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    E_1023d100: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1023d105: ;
    E_1023d105: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t3 + 0x5du), (uint8_t)(1u));
    t4 = (uint16_t)arg_0x8;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa640u), (uint32_t)(0xffffffffu));
    t5 = (uint32_t)(int16_t)t4 - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa644u), (uint32_t)(0xffffffffu));
    eax = 0x10376470u;
    ecx = (uint32_t)(uintptr_t)(self);
L_1023d133: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x10376470u + 0xa754u), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_1023d133;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0xa754u - 0x10376470u;
    t7 = pol_viewer_api_slot_73c(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    E_1023d142: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_1023d147: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1023d14c: ;
    E_1023d14c: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e1u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa5e1u));
        edx = 1u;
        goto L_1023d090;
    }
    E_1023d15a: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 2u;
    arg_0x4 = 5u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 1u;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t2 + 0x18u)), 0x17u, t2, (uint32_t)(uintptr_t)(self), 1u, 2u, arg_0x4, arg_0x8); return; }
}
