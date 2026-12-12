/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100994a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x061_clistatus_100994a0.h"
#include "recv_0x061_clistatus_inner_step_100f9920.h"

uint32_t recv_0x061_clistatus(uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x10485638u) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x1048563cu) = (uint32_t)(t2);
;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
    XI_GLOBAL(uint32_t, 0x10485640u) = (uint8_t)((uint8_t)t3);
;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3) + (13));
    XI_GLOBAL(uint32_t, 0x10485641u) = (uint8_t)((uint8_t)t4);
;
    t5 = xi_ld8(XI_PTR(unsigned char *, arg3) + (14));
    XI_GLOBAL(uint32_t, 0x10485642u) = (uint8_t)((uint8_t)t5);
;
    t6 = xi_ld8(XI_PTR(unsigned char *, arg3) + (15));
    XI_GLOBAL(uint32_t, 0x10485643u) = (uint8_t)((uint8_t)t6);
;
    t7 = xi_ld16(XI_PTR(unsigned char *, arg3) + (16));
    XI_GLOBAL(uint32_t, 0x10485644u) = (uint16_t)((uint16_t)t7);
;
    t8 = xi_ld16(XI_PTR(unsigned char *, arg3) + (18));
    XI_GLOBAL(uint32_t, 0x10485646u) = (uint16_t)((uint16_t)t8);
;
    t9 = xi_ld16(XI_PTR(unsigned char *, arg3) + (48));
    XI_GLOBAL(uint32_t, 0x10485664u) = (uint16_t)((uint16_t)t9);
;
    t10 = xi_ld16(XI_PTR(unsigned char *, arg3) + (50));
    XI_GLOBAL(uint32_t, 0x10485666u) = (uint16_t)((uint16_t)t10);
;
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (68));
    XI_GLOBAL(uint32_t, 0x10485678u) = (uint16_t)((uint16_t)t11);
;
    XI_GLOBAL(uint32_t, 0x1048567au) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (70)));
;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg3) + (72));
    XI_GLOBAL(uint32_t, 0x1048567cu) = (uint16_t)((uint16_t)t12);
;
    t13 = xi_ld16(XI_PTR(unsigned char *, arg3) + (74));
    XI_GLOBAL(uint32_t, 0x1048567eu) = (uint16_t)((uint16_t)t13);
;
    t14 = xi_ld32(XI_PTR(unsigned char *, arg3) + (76));
    XI_GLOBAL(uint32_t, 0x10485680u) = (uint32_t)(t14);
;
    t15 = xi_ld8(XI_PTR(unsigned char *, arg3) + (80));
    XI_GLOBAL(uint32_t, 0x10485684u) = (uint8_t)((uint8_t)t15);
;
    t16 = xi_ld8(XI_PTR(unsigned char *, arg3) + (81));
    XI_GLOBAL(uint32_t, 0x10485685u) = (uint8_t)((uint8_t)t16);
;
    t17 = xi_ld8(XI_PTR(unsigned char *, arg3) + (82));
    XI_GLOBAL(uint32_t, 0x10485686u) = (uint8_t)((uint8_t)t17);
;
    t18 = xi_ld8(XI_PTR(unsigned char *, arg3) + (84));
    XI_GLOBAL(uint32_t, 0x10485688u) = (uint8_t)((uint8_t)t18);
;
    XI_GLOBAL(uint32_t, 0x10485689u) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (85)));
;
    XI_GLOBAL(uint32_t, 0x1048568au) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (86)));
;
    XI_GLOBAL(uint32_t, 0x1048568bu) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (87)));
;
    t19 = xi_ld32(XI_PTR(unsigned char *, arg3) + (88));
    XI_GLOBAL(uint32_t, 0x1048568cu) = (uint32_t)(t19);
;
    t20 = (t19 & 0xffffff00u) | (t19 & 0x1fu);
    t21 = xi_ld32(XI_PTR(unsigned char *, arg3) + (92));
    XI_GLOBAL(uint32_t, 0x10485690u) = (uint32_t)(t21);
;
    t22 = xi_ld32(XI_PTR(unsigned char *, arg3) + (96));
    t23 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x10485694u) = (uint32_t)(t22);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (recv_0x061_clistatus_inner_step(t22, XI_CAST(uint32_t *, t23), t20), 0u);
    t24 = xi_ld32(XI_PTR(unsigned char *, arg3) + (100));
    XI_GLOBAL(uint32_t, 0x10485698u) = (uint32_t)(t24);
;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg3) + (104));
    XI_GLOBAL(uint32_t, 0x1048569cu) = (uint32_t)(t25);
;
    t26 = xi_ld32(XI_PTR(unsigned char *, arg3) + (108));
    XI_GLOBAL(uint32_t, 0x104856a0u) = (uint32_t)(t26);
;
    eax = 0u;
    ecx = arg3 + 0x22u;
    edx = t24;
L_100995c2: ;
    t27 = xi_ld16(XI_PTR(unsigned char *, ecx) + (-14));
    xi_st16(XI_PTR(unsigned char *, 0x10485648u + eax), (uint16_t)((uint16_t)t27));
    t28 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, 0x10485656u + eax), (uint16_t)((uint16_t)t28));
    if (eax + 2u < 0xeu)
    {
        eax = eax + 2u;
        ecx = ecx + 2u;
        edx = ((edx | t27) & 0xffff0000u) | t28;
        goto L_100995c2;
    }
    edx = ((edx | t27) & 0xffff0000u) | t28;
    eax = 0u;
    ecx = arg3 + 0x34u;
L_100995e9: ;
    t29 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, 0x10485668u + eax), (uint16_t)((uint16_t)t29));
    if (eax + 2u < 0x10u)
    {
        eax = eax + 2u;
        ecx = ecx + 2u;
        edx = (edx & 0xffff0000u) | t29;
        goto L_100995e9;
    }
    ecx = ecx + 2u;
    edx = (edx & 0xffff0000u) | t29;
    if ((XI_GLOBAL(uint32_t, 0x10487ea4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ea4u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ea4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t30 = ((uint32_t (*)(uint32_t))(uintptr_t)(eax))(ecx);
        t31 = in_edx;
        eax = t30;
        edx = t31;
    }
    XI_GLOBAL(uint32_t, 0x10487ea4u) = (uint32_t)(0u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
