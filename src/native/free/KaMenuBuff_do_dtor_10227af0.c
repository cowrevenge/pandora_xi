/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_do_dtor_10227af0.h"
#include "KaListBox_dtor_102270b0.h"
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "MenuPanels_do_dtor_102272b0.h"

uint32_t KaMenuBuff_do_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        goto L_10227b11;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    return 0xffffffffu;
L_10227b11: ;
    ecx = (uint32_t)(uintptr_t)(self) + 0x68u;
    edx = in_edx;
    ebx = 0xffffffffu;
    esi = 0u;
L_10227b1d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t1 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10227b2f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (ebx == 0xffffffffu)
    {
        ebx = esi;
    }
L_10227b38: ;
    if ((int32_t)(esi + 1u) < 32)
    {
        ecx = ecx + 0x10u;
        esi = esi + 1u;
        goto L_10227b1d;
    }
    ecx = ecx + 0x10u;
    loc_4 = 0xffffffffu;
L_10227b72: ;
    if (ebx != 0xffffffffu) goto L_10227bae;
    eax = 0u;
L_10227b79: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x268u)) == 0u) goto L_10227b96;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x268u));
    if ((int32_t)(eax + 1u) < 32)
    {
        eax = eax + 1u;
        goto L_10227b79;
    }
    return loc_4;
L_10227b2f: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == arg1)
    {
        edx = t6;
        goto L_10227b43;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_10227b38;
L_10227b43: ;
    *out_eax = esi << 4u;
    *out_edx = edx;
    t7 = (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(XI_CAST(uint32_t *, esi * 0x10u + (uint32_t)(uintptr_t)(self) + 0x68u), &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_10227b6a;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x106671b4u));
    t11 = MenuPanels_do_dtor(XI_CAST(unsigned char *, t10), ecx, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)t11 > 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_10227b6a;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = esi;
    loc_4 = 0xffffffffu;
    goto L_10227b72;
L_10227b6a: ;
    if ((int32_t)esi >= 0)
    {
        loc_4 = esi;
        goto L_10227bda;
    }
    loc_4 = esi;
    goto L_10227b72;
L_10227b96: ;
    { pnx_callee_esi = reg_esi; KaListBox_dtor(eax * 0x10u + (uint32_t)(uintptr_t)(self) + 0x68u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi); }
    return loc_4;
L_10227bae: ;
    t14 = ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 0x68u;
    *out_eax = eax;
    t15 = MenuPanels_do_dtor(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t14, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    if ((int32_t)t15 <= 0) goto L_10227be2;
    xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x268u), (uint8_t)(1u));
    return ebx;
L_10227bda: ;
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x268u), (uint8_t)(1u));
L_10227be2: ;
    return loc_4;
}
