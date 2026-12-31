/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DamageNumberMenu_shape_get_10120730.h"
#include "Cell_GetFrameBounds_1011fa80.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t DamageNumberMenu_shape_get(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (64)) != 0u) goto L_10120756;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036cf44u, eax, 0u, 0u, 0u, edx, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(self + (64), (uint32_t)(t1));
    if (t1 != 0u) goto L_10120756;
    eax = t1;
    return eax & 0xffffff00u;
L_10120756: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (64))) + (0)) - 0xc0u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (64))) + (0)) - 0xc0u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (64))) + (0));
        goto L_10120775;
    }
    return 0u;
L_10120775: ;
    if (arg4 != 0u)
    {
        t2 = xi_ld16(XI_PTR(unsigned char *, ecx) + (32));
        xi_st16(XI_PTR(unsigned char *, arg4) + (0), (uint16_t)((uint16_t)t2));
        edx = (edx & 0xffff0000u) | t2;
    }
    if (arg5 != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (36))));
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = Cell_GetFrameBounds(XI_CAST(unsigned char *, ecx), arg2, arg3, eax, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
    return (t3 & 0xffffff00u) | t3 != 0u;
    return eax;
}
