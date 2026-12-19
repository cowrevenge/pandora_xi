/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ea570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_forward_indirect_r_step_ntTimeGet_100ea570.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"
#include "game_do_ntTimeGet_100ea140.h"

uint32_t game_forward_indirect_r_step_ntTimeGet(uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 0x28u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = t1;
    *out_ecx = arg3 + 0x28u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
    t2 = pnx_gcall(0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10u, (uint32_t)(uintptr_t)(arg3 + 0x28u), 0x2cu, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_edi));
    t3 = in_ecx;
    t4 = in_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t4;
        goto L_100ea5c1;
    }
    ecx = t3;
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    t6 = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    *out_eax = t5;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t7 = pnx_gcall(0x100ea4d0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t8 = in_ecx;
    t9 = in_edx;
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = t7;
        goto L_100ea5ca;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = t6;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    t10 = (game_do_ntTimeGet(ebx), 0u);
    t11 = in_ecx;
    t12 = in_edx;
    if (t10 != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = t10;
        goto L_100ea5ca;
    }
    eax = t10;
    edx = t12;
L_100ea5c1: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100ea5ca: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (26))));
    t13 = xi_ld16(XI_PTR(unsigned char *, arg3) + (32));
    xi_st16(XI_PTR(unsigned char *, esi) + (46), (uint16_t)((uint16_t)t13));
    t14 = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)((uint16_t)t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t15));
    *out_eax = (eax & 0xffff0000u) | t14;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t16 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, esi) + (2), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (6), (uint32_t)(t18));
    t19 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, esi) + (10), (uint32_t)(t19));
    t20 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, esi) + (14), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t24));
    t25 = xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
    xi_st8(XI_PTR(unsigned char *, esi) + (44), (uint8_t)((uint8_t)t25));
    t26 = xi_ld8(XI_PTR(unsigned char *, arg3) + (30));
    xi_st8(XI_PTR(unsigned char *, esi) + (45), (uint8_t)((uint8_t)t26));
    xi_st16(XI_PTR(unsigned char *, esi) + (48), (uint16_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) == 0u)
    {
        ecx = (t23 & 0xffffff00u) | t26;
        edx = t24;
        eax = 0u;
    }
    else
    {
        eax = ((t22 | t25) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (27));
        ecx = (t23 & 0xffffff00u) | t26;
        edx = t24;
        if (xi_ld16(XI_PTR(unsigned char *, arg3) + (32)) == 0u)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (246608));
            edx = arg1;
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (32));
            eax = (uint16_t)eax;
        }
    }
    xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((uint16_t)eax));
    t27 = xi_ld8(XI_PTR(unsigned char *, arg3) + (34));
    xi_st8(XI_PTR(unsigned char *, esi) + (105), (uint8_t)((uint8_t)t27));
    t28 = xi_ld8(XI_PTR(unsigned char *, arg3) + (35));
    xi_st8(XI_PTR(unsigned char *, esi) + (106), (uint8_t)((uint8_t)t28));
    t29 = xi_ld8(XI_PTR(unsigned char *, arg3) + (36));
    xi_st8(XI_PTR(unsigned char *, esi) + (107), (uint8_t)((uint8_t)t29));
    t30 = xi_ld8(XI_PTR(unsigned char *, arg3) + (37));
    xi_st8(XI_PTR(unsigned char *, esi) + (108), (uint8_t)((uint8_t)t30));
    t31 = xi_ld8(XI_PTR(unsigned char *, arg3) + (38));
    xi_st8(XI_PTR(unsigned char *, esi) + (109), (uint8_t)((uint8_t)t31));
    t32 = xi_ld8(XI_PTR(unsigned char *, arg3) + (39));
    t33 = xi_ld8(XI_PTR(unsigned char *, esi) + (110));
    xi_st8(XI_PTR(unsigned char *, esi) + (110), (uint8_t)((uint8_t)(((t32 ^ t33) & 1u) ^ t33)));
    xi_st8(XI_PTR(unsigned char *, esi) + (110), (uint8_t)((uint8_t)(((xi_ld8(XI_PTR(unsigned char *, arg3) + (39)) ^ t33) & 2u) ^ ((t32 ^ t33) & 1u) ^ t33)));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672)) != xi_ld32(XI_PTR(unsigned char *, esi) + (20)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672));
        t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
        xi_st32(XI_PTR(unsigned char *, eax) + (38904), (uint32_t)(t34));
        edx = t34;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t35 = RecvGroupAttr_shared_step(0u, eax, 0u, ebx, 0u, esi);
    t36 = in_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t36;
    return (t35 & 0xffffff00u) | 1u;
    return eax;
}
