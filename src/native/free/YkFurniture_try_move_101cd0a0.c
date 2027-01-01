/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_try_move_101cd0a0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "furniture_kind_table_get_101cce80.h"
#include "furniture_size_table_get_101cce70.h"

uint32_t YkFurniture_try_move(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = YkFurniture_CanHang(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u) goto L_101cd109;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t3 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    *out_eax = eax;
    *out_ecx = t3;
    { pnx_callee_eax = (*out_eax); t4 = (furniture_size_table_get(t3, &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + t4 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t6));
    *out_eax = t6;
    *out_ecx = t5;
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = (furniture_kind_table_get(t5, &pnx_callee_eax), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t8));
    t13 = xi_ld8(XI_PTR(unsigned char *, t7 + t9));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t13));
    *out_edx = t12;
    (YkFurniture_SetPosInt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t12, t11, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x40u), t8, t10, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    *out_eax = t15;
    t16 = (YkFurniture_SetDirInt(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t15, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x34u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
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
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + pnx_sp0_src - 0x1cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + pnx_sp0_src - 0x20u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
    *out_eax = arg1;
    t19 = YkFurniture_Move(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t17, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return t19;
}
