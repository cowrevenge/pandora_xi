/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_try_move_101cd0a0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "furniture_kind_table_get_101cce80.h"
#include "furniture_size_table_get_101cce70.h"

uint32_t YkFurniture_try_move(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-36)));
    t1 = (uint32_t)(uintptr_t)(YkFurniture_CanHang((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u) goto L_101cd109;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t3 = (uint32_t)(int8_t)xi_ld8(self + (6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    *out_eax = eax;
    *out_ecx = t3;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t4 = (furniture_size_table_get(t3, &pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + t4 + xi_ld32(self + (20)) * 4u));
    xi_st32(self + (20), (uint32_t)(t6));
    *out_eax = t6;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t7 = (furniture_kind_table_get(t5, &pnx_callee_eax), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
    t11 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    t12 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t8));
    t13 = xi_ld8(XI_PTR(unsigned char *, t7 + t9));
    xi_st32(self + (32), (uint32_t)(t13));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
    (YkFurniture_SetPosInt((unsigned char *)(uintptr_t)(uintptr_t)(self), t8, t12, t11, t10, edx, 0u, t8, t10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_edx);
    t15 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    *out_eax = t15;
    t16 = (uint32_t)(uintptr_t)((YkFurniture_SetDirInt(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t15, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    return (t16 & 0xffffff00u) | 1u;
L_101cd109: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
    t19 = (uint32_t)(uintptr_t)(YkFurniture_Move((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t18, t17, 0u, 0u, 0u, t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return t19;
    return eax;
}
