/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlCursol_ShapeInit_10119e70.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t CTkDrawCtrlCursol_ShapeInit(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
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
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_10119ef5;
    }
    eax = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    if (xi_ld32(self + (4)) != 0u) goto L_10119eba;
    edx = t3;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t4 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax, 0u, 0u, 0u, edx, in_esi, (pnx_sp0_src - 0x2cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(self + (4), (uint32_t)(t4));
    if (t4 == 0u)
    {
        eax = t4;
        goto L_10119ef5;
    }
L_10119eba: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (32)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_10119edc;
    }
    eax = xi_ld32(self + (20));
    t5 = xi_ld32(self + (4));
    xi_st8(self + (48), (uint8_t)(1u));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (32)) * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(self + (12), (uint32_t)(t6));
    return t7;
L_10119edc: ;
    xi_st8(self + (48), (uint8_t)(0u));
    xi_st16(self + (46), (uint16_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (32)) * 4u));
    t9 = xi_ld32(self + (4));
    xi_st32(self + (12), (uint32_t)(t8));
    eax = t9;
L_10119ef5: ;
    return eax;
}
