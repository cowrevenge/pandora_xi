/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10240bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub1_OnDrawPrimitive_10240bc0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "mojishadow_10129f00.h"

uint32_t CIwPatchSub1_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1036c19cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x50u);
    ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, 0u, 0u, 0u, in_edi, (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t2 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 6u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 0xc0u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
    *out_eax = t4;
    t5 = (uint32_t)(uintptr_t)((mojishadow(t4, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, 0x80808080u, (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    t6 = xi_ld16(pnx_sp0 + (-6));
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(t6 + 0x12u)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x214u));
    t7 = (uint32_t)(int16_t)(t6 + 0x12u) + 6u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 0xc0u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
    *out_eax = t8;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x214u)), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u)), 0u, 0x80808080u, (uint32_t)(uintptr_t)(in_edi)));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x414u));
    t10 = (uint32_t)(int16_t)(xi_ld16(pnx_sp0 + (-6)) + 0x12u) + 6u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t10));
    t11 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 0xc0u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t11));
    t12 = xi_ld16(pnx_sp0 + (-6));
    xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)(t12 + 0x12u)));
    *out_eax = (t9 & 0xffff0000u) | (uint16_t)(t12 + 0x12u);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0xcu;
    t13 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x414u)), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x214u)), 0u, 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36)))));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
    return 0u;
}
