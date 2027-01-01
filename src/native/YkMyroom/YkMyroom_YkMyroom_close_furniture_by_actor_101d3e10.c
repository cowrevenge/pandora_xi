/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_close_furniture_by_actor_101d3e10.h"
#include "YkMyroom_CloseFurniture_101d3c40.h"

uint32_t YkMyroom_YkMyroom_close_furniture_by_actor(struct YkMyroom *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((int32_t)arg2 >= 0) goto L_101d3e3c;
    *out_eax = arg1;
    *out_edx = arg3;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(1u)); t1 = (YkMyroom_CloseFurniture(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 1u, arg1, arg3, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101d3e3c: ;
    if ((int32_t)arg2 >= 81)
    {
        eax = arg3 == 9u;
        edx = arg3;
    }
    else
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + (arg3 == 9u) * 0x144u + 0x4cu));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg3 == 9u) * 0x144u + 0x4cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg3 == 9u) * 0x144u + 0x4cu), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + (arg3 == 9u) * 0x144u + 0x4cu), (uint32_t)(t4));
        xi_st8(XI_PTR(unsigned char *, t4 + 5u), (uint8_t)((uint8_t)arg2));
        eax = arg2 * 4u + (uint32_t)(uintptr_t)(self) + (arg3 == 9u) * 0x144u + 0x4cu;
        edx = (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg3 == 9u) * 0x144u + 0x4cu;
    }
    *out_edx = edx;
    return eax;
}
