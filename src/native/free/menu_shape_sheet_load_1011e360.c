/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_sheet_load_1011e360.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkObList_GetAt_10126460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_shape_sheet_load_step_SjisFontDrawInRectHSpace_1011e4e0.h"

uint32_t menu_shape_sheet_load(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    t1 = pnx_gcall_at(pnx_esp, 0x1011e4b0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-8)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-8));
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-8));
        ecx = t2;
        edx = t3;
        eax = eax & 0xffffff00u;
        loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u;
    }
    if ((uint8_t)eax == 0u) goto L_1011e3dd;
    ebx = 0u;
L_1011e391: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xd0u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = Allocator_Generic(0xd0u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_1011e3ef;
    }
    eax = t4;
    edx = t5;
    ebp = t4;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, ebp)), 0u);
    edi = ebp + 0x32u;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, ebp) + (76), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = arg1;
    t6 = (menu_shape_sheet_load_step_SjisFontDrawInRectHSpace(0u, XI_CAST(unsigned char *, ebp), arg1, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x20u), arg1, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    *out_edx = t7;
    *out_eax = (uint32_t)(uintptr_t)(CTkMenuMng_fn_10126480((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), ebp, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_edx)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)(ebx + 1u) < (int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-8)))
    {
        ecx = t8;
        edx = t9;
        ebx = ebx + 1u;
        goto L_1011e391;
    }
    edx = t9;
L_1011e3dd: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t10 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    if (t10 != 0u)
    {
        eax = t10;
        edx = t11;
        goto L_1011e3fb;
    }
    eax = t10;
L_1011e3ef: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return eax & 0xffffff00u;
L_1011e3fb: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = (CTkObList_GetAt(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = xi_ld16(XI_PTR(unsigned char *, t12) + (192));
    xi_st16(self + (32), (uint16_t)((uint16_t)t15));
    xi_st16(self + (34), (uint16_t)((uint16_t)t15));
    t16 = xi_ld16(XI_PTR(unsigned char *, t12) + (200));
    xi_st16(self + (36), (uint16_t)((uint16_t)t16));
    xi_st16(self + (38), (uint16_t)((uint16_t)t16));
    if (xi_ld8(pnx_sp0 + (-8)) == 0u)
    {
        edx = t14;
        goto L_1011e490;
    }
    edx = t14;
    ebx = 0u;
L_1011e42b: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        edx = t19;
        goto L_1011e490;
    }
    eax = t17;
    ecx = t18;
    eax = eax + 0xc8u;
    edx = 4u;
L_1011e445: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (-8)) <= (int16_t)xi_ld16(self + (34)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (-8));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (-8));
        xi_st16(self + (34), (uint16_t)((uint16_t)ecx));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (-8)) >= (int16_t)xi_ld16(self + (32)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (-8));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (-8));
        xi_st16(self + (32), (uint16_t)((uint16_t)ecx));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= (int16_t)xi_ld16(self + (38)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        xi_st16(self + (38), (uint16_t)((uint16_t)ecx));
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >= (int16_t)xi_ld16(self + (36)))
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        xi_st16(self + (36), (uint16_t)((uint16_t)ecx));
    }
    if (edx != 1u)
    {
        eax = eax + 2u;
        edx = edx - 1u;
        goto L_1011e445;
    }
    if ((int32_t)(ebx + 1u) < (int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-8)))
    {
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
        ebx = ebx + 1u;
        goto L_1011e42b;
    }
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
L_1011e490: ;
    pnx_esp = pnx_sp0_src - 0x18u;
    t20 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return (t20 & 0xffffff00u) | 1u;
    return eax;
}
