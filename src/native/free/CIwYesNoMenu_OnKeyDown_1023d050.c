/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023d050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwYesNoMenu_OnKeyDown_1023d050.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "pol_viewer_api_slot_73c_1031091e.h"

void CIwYesNoMenu_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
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
    ;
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
E_1023d050:
    if (xi_ld32(self + (48)) == 1u)
    {
        eax = xi_ld32(self + (48));
        edx = 1u;
        goto L_1023d090;
    }
E_1023d05e:
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 8u)
    {
        eax = (uint32_t)(int16_t)arg_0x4 - 1u;
        edx = 1u;
        goto L_1023d090;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
E_1023d069:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1023d174u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1023d070u: goto L_1023d070;
    case 0x1023d090u: edx = 1u; goto L_1023d090;
    case 0x1023d0b5u: goto L_1023d0b5;
    case 0x1023d0fbu: goto L_1023d0fb;
    case 0x1023d105u: goto L_1023d105;
    case 0x1023d14cu: goto L_1023d14c;
    default: XI_TRAP(0x1023d069u, "switch");
    }
    return;
L_1023d070: ;
E_1023d070:
    if ((uint32_t)(int8_t)xi_ld8(self + (42464)) == 2u) goto L_1023d095;
    eax = (uint32_t)(int8_t)xi_ld8(self + (42464)) - 2u;
E_1023d07c:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = 1u;
        goto L_1023d090;
    }
E_1023d07f:
    if (xi_ld32(self + (42456)) == 0u) goto L_1023d09f;
    eax = xi_ld32(self + (42456));
L_1023d089: ;
E_1023d089:
    xi_st32(self + (42456), (uint32_t)(eax - 1u));
    eax = eax - 1u;
    edx = 1u;
L_1023d090: ;
E_1023d090:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1023d095: ;
E_1023d095:
    if (xi_ld32(self + (42456)) != 0u)
    {
        eax = xi_ld32(self + (42456));
        goto L_1023d089;
    }
L_1023d09f: ;
E_1023d09f:
    if ((int32_t)xi_ld32(self + (42452)) <= 0)
    {
        eax = xi_ld32(self + (42452));
        edx = 1u;
        goto L_1023d090;
    }
    eax = xi_ld32(self + (42452));
E_1023d0a9:
    xi_st32(self + (42452), (uint32_t)(eax - 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 1u;
    return;
L_1023d0b5: ;
E_1023d0b5:
    if ((uint32_t)(int8_t)xi_ld8(self + (42464)) == 2u) goto L_1023d0c4;
    eax = (uint32_t)(int8_t)xi_ld8(self + (42464)) - 2u;
E_1023d0c1:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = 1u;
        goto L_1023d090;
    }
L_1023d0c4: ;
E_1023d0c4:
    if (xi_ld32(self + (42452)) + xi_ld32(self + (42456)) == xi_ld32(self + (42460)) - 1u)
    {
        eax = xi_ld32(self + (42456));
        edx = xi_ld32(self + (42452));
        goto L_1023d090;
    }
    eax = xi_ld32(self + (42456));
    edx = xi_ld32(self + (42452));
E_1023d0de:
    if (eax != 8u) goto L_1023d0ef;
E_1023d0e3:
    xi_st32(self + (42452), (uint32_t)(edx + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx + 1u;
    return;
L_1023d0ef: ;
E_1023d0ef:
    xi_st32(self + (42456), (uint32_t)(eax + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1023d0fb: ;
E_1023d0fb:
    *out_eax = eax;
    *out_edx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t12 = (uint32_t)(uintptr_t)(CTkMouse_fn_10037b30((struct CTkMouse *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1023d100:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1023d105: ;
E_1023d105:
    t3 = xi_ld32(self + (8));
    xi_st32(self + (48), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t3) + (93), (uint8_t)(1u));
    t4 = arg_0x8;
    xi_st32(self + (42560), (uint32_t)(0xffffffffu));
    t5 = (uint32_t)(int16_t)t4 - 1u;
    xi_st32(self + (20), (uint32_t)(t5));
    xi_st32(self + (42564), (uint32_t)(0xffffffffu));
    eax = 0x10376470u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1023d133: ;
E_1023d133:
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x10376470u + 0xa754u), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_1023d133;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t6;
E_1023d13d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa754u - 0x10376470u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = (pol_viewer_api_slot_73c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1023d142:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t10 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1023d147:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1023d14c: ;
E_1023d14c:
    if (xi_ld8(self + (42465)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (42465));
        edx = 1u;
        goto L_1023d090;
    }
E_1023d15a:
    t2 = xi_ld32(self + (0));
    arg_0x8 = (uint32_t)(2u);
    arg_0x4 = (uint32_t)(5u);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 1u;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u)); return;
}
