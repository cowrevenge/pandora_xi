/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_toggle_layout_mode_101d3bf0.h"

void YkMyroom_YkMyroom_toggle_layout_mode(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((uint8_t)arg2 == 0u) goto L_101d3c0e;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
        goto L_101d3c37;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101d3380u)(0u, 0xffffffffu, 1u);
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_101d3c0e: ;
    if ((XI_GLOBAL(uint32_t, 0x10664420u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664420u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = arg1;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (88))))(ecx, arg1);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101d3380u)(3u, 0xffffffffu, 1u);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
L_101d3c37: ;
    *out_edx = edx;
    return;
}
