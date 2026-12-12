/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_close_furniture_by_actor_101d3e10.h"

void YkMyroom_YkMyroom_close_furniture_by_actor(struct YkMyroom *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg2 >= 0) goto L_101d3e3c;
    *out_eax = arg1;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101d3c40u)(arg1, arg3, 1u, 1u);
    t2 = in_edx;
    *out_edx = t2;
    return;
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
        xi_st8(XI_PTR(unsigned char *, t4) + (5), (uint8_t)((uint8_t)arg2));
        eax = arg2 * 4u + (uint32_t)(uintptr_t)(self) + (arg3 == 9u) * 0x144u + 0x4cu;
        edx = (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 4u + (arg3 == 9u) * 0x144u + 0x4cu;
    }
    *out_edx = edx;
    return;
}
