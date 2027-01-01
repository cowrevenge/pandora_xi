/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DamageNumberMenu_shape_get_10120730.h"
#include "Cell_GetFrameBounds_1011fa80.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t DamageNumberMenu_shape_get(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u) goto L_10120756;
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036cf44u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t1));
    if (t1 != 0u) goto L_10120756;
    eax = t1;
    return eax & 0xffffff00u;
L_10120756: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint8_t)arg1 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))) - 0xc0u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint8_t)arg1 * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))) - 0xc0u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u))));
        goto L_10120775;
    }
    return 0u;
L_10120775: ;
    if (arg4 != 0u)
    {
        t2 = xi_ld16(XI_PTR(unsigned char *, ecx + 0x20u));
        xi_st16(XI_PTR(unsigned char *, arg4), (uint16_t)((uint16_t)t2));
        edx = (edx & 0xffff0000u) | t2;
    }
    if (arg5 != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, arg5), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + 0x24u))));
    }
    t3 = Cell_GetFrameBounds(XI_CAST(unsigned char *, ecx), arg2, arg3, reg_eax, reg_edi, reg_edx, reg_esi, (pnx_sp0_src - 0x10u), &reg_ecx, &reg_edx);
    return (t3 & 0xffffff00u) | t3 != 0u;
}
