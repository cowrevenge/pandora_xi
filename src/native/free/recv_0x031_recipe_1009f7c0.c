/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x031_recipe_1009f7c0.h"
#include "RecvDebufPrint_1009f960.h"
#include "recv_0x031_recipe_inner_step_1009f8e0.h"

uint32_t recv_0x031_recipe(uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (48)) - 1u > 3u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (48)) - 1u;
        edx = in_edx;
        goto L_1009f8c3;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (48)) - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1009f8d0u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1009f7dcu: goto L_1009f7dc;
    case 0x1009f836u: goto L_1009f836;
    case 0x1009f874u: goto L_1009f874;
    default: XI_TRAP(0x1009f7d5u, "switch");
    }
    return 0;
L_1009f7dc: ;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x104888f8u) = (uint32_t)(t12);
;
    t13 = xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
    XI_GLOBAL(uint32_t, 0x104888fcu) = (uint32_t)(t13);
;
    t14 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x10488900u) = (uint32_t)(t14);
;
    t15 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
    XI_GLOBAL(uint32_t, 0x10488904u) = (uint32_t)(t15);
;
    t16 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    XI_GLOBAL(uint32_t, 0x10488908u) = (uint32_t)(t16);
;
    *out_eax = t15;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t17 = (RecvDebufPrint(arg3), 0u);
    t18 = xi_ld16(XI_PTR(unsigned char *, arg3) + (14));
    XI_GLOBAL(uint32_t, 0x10480a90u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1048894cu) = (uint32_t)(t18);
;
    *out_edx = t18;
    return (t17 & 0xffffff00u) | 1u;
L_1009f836: ;
    eax = 0u;
    ecx = arg3 + 0x20u;
L_1009f83b: ;
    t9 = xi_ld16(XI_PTR(unsigned char *, ecx) + (-16));
    xi_st32(XI_PTR(unsigned char *, 0x104887fcu + eax + 4u), (uint32_t)(t9));
    t10 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, 0x1048897cu + eax + 4u), (uint32_t)(t10));
    if ((int32_t)(eax + 4u) < 32)
    {
        eax = eax + 4u;
        ecx = ecx + 2u;
        goto L_1009f83b;
    }
    edx = t10;
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (50));
    XI_GLOBAL(uint32_t, 0x10480a90u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104889a0u) = (uint32_t)(t11);
;
    *out_edx = edx;
    return (t11 & 0xffffff00u) | 1u;
L_1009f874: ;
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x104888f8u) = (uint32_t)(t2);
;
    t3 = xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
    XI_GLOBAL(uint32_t, 0x104888fcu) = (uint32_t)(t3);
;
    t4 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x10488900u) = (uint32_t)(t4);
;
    t5 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
    XI_GLOBAL(uint32_t, 0x10488904u) = (uint32_t)(t5);
;
    t6 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    XI_GLOBAL(uint32_t, 0x10488908u) = (uint32_t)(t6);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (recv_0x031_recipe_inner_step(arg3, t6), 0u);
    t7 = machine_edx;
    t8 = xi_ld16(XI_PTR(unsigned char *, arg3) + (14));
    XI_GLOBAL(uint32_t, 0x1048894cu) = (uint32_t)(t8);
;
    eax = t8;
    edx = t7;
L_1009f8c3: ;
    XI_GLOBAL(uint32_t, 0x10480a90u) = (uint8_t)(0u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
