/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor_10228340.h"
#include "KaListBox_dtor_102270b0.h"
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "MenuPanels_do_dtor_102272b0.h"

uint32_t MenuPanels_DrawTargetEntryIcons_inner_step_step_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (xi_ld8(self + (4)) != 0u) goto L_10228361;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (4));
    return 0xffffffffu;
L_10228361: ;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    edx = in_edx;
    ebx = 0xffffffffu;
    esi = 0u;
L_1022836d: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        ecx = t2;
        edx = t3;
        goto L_1022837f;
    }
    ecx = t2;
    edx = t3;
    if (ebx == 0xffffffffu)
    {
        ebx = esi;
    }
L_10228388: ;
    if ((int32_t)(esi + 1u) < 32)
    {
        ecx = ecx + 0x10u;
        esi = esi + 1u;
        goto L_1022836d;
    }
    ecx = ecx + 0x10u;
    loc_4 = 0xffffffffu;
L_102283c2: ;
    if (ebx != 0xffffffffu) goto L_102283fe;
    eax = 0u;
L_102283c9: ;
    if (xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x208u)) == 0u) goto L_102283e6;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x208u));
    if ((int32_t)(eax + 1u) < 32)
    {
        eax = eax + 1u;
        goto L_102283c9;
    }
    return loc_4;
L_1022837f: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t4 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == arg1)
    {
        edx = t6;
        goto L_10228393;
    }
    ecx = t5;
    edx = t6;
    goto L_10228388;
L_10228393: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t7 = (uint32_t)(uintptr_t)((KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper((uint32_t *)(uintptr_t)(uintptr_t)(esi * 0x10u + (uint32_t)(uintptr_t)(self) + 8u), &pnx_callee_eax), pnx_callee_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_102283ba;
    }
    ecx = t8;
    edx = t9;
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x106671b4u));
    pnx_esp = pnx_sp0_src - 0x14u;
    t11 = MenuPanels_do_dtor(XI_CAST(unsigned char *, t10), ecx, arg1, 0u, ebx, 0u, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)t11 > 0)
    {
        ecx = t12;
        edx = t13;
        goto L_102283ba;
    }
    ecx = t12;
    edx = t13;
    ebx = esi;
    loc_4 = 0xffffffffu;
    goto L_102283c2;
L_102283ba: ;
    if ((int32_t)esi >= 0)
    {
        loc_4 = esi;
        goto L_1022842a;
    }
    loc_4 = esi;
    goto L_102283c2;
L_102283e6: ;
    pnx_esp = pnx_sp0_src - 0x14u;
    (KaListBox_dtor((uint32_t)(uintptr_t)(eax * 0x10u + self + 8u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return loc_4;
L_102283fe: ;
    t14 = (uint32_t)(uintptr_t)(ebx * 0x10u + (uint32_t)(uintptr_t)(self) + 8u);
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = MenuPanels_do_dtor(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), t14, arg1, 0u, ebx, 0u, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if ((int32_t)t15 <= 0) goto L_10228432;
    xi_st8(XI_PTRP(unsigned char *, ebx + (uint32_t)(uintptr_t)(self) + 0x208u), (uint8_t)(1u));
    return ebx;
L_1022842a: ;
    xi_st8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x208u), (uint8_t)(1u));
L_10228432: ;
    return loc_4;
    return eax;
}
