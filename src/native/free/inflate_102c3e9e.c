/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3e9e */
#define XI_TYPED
#include "inflate_102c3e9e.h"

/* not converted yet: inflate_blocks_reset */
#ifdef XI_JUDGE32
#include "inflate_blocks_reset_102c70f0.h"
#ifdef XI_STACK
#define inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (inflate_blocks_reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) (inflate_blocks_reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void inflate_blocks_reset(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define inflate_blocks_reset(sp, ...) (inflate_blocks_reset)(__VA_ARGS__)
#endif
/* not converted yet: inflate_blocks */
#ifdef XI_JUDGE32
#include "inflate_blocks_102c71e6.h"
#ifdef XI_STACK
#define inflate_blocks(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (inflate_blocks)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define inflate_blocks(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (inflate_blocks)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void inflate_blocks(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define inflate_blocks(sp, ...) (inflate_blocks)(__VA_ARGS__)
#endif
uintptr_t inflate(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102c3e9e_v312 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_102c3e9e_v312 *t14;
    uint8_t *t15;
    uintptr_t t16;
    struct o_102c3e9e_v312 *t17;
    uint8_t *t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_102c3e9e_v312 *t20;
    uint8_t *t21;
    uintptr_t t22;
    struct o_102c3e9e_v312 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint8_t *t28;
    struct o_102c3e9e_v312 *t29;
    struct o_1000da80_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_102c3e9e_v312 *t34;
    struct o_1006ae30_v97 *t35;
    uint32_t t36;
    uintptr_t t37;
    struct o_1006ae30_v97 *t38;
    uintptr_t t39;
    struct o_102c3e9e_v339 *t4;
    uintptr_t t40;
    struct o_1006ae30_v97 *t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_1006ae30_v97 *t44;
    uintptr_t t45;
    struct o_1006ae30_v97 *t46;
    uint32_t t47;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10002760_0 *t7;
    struct o_102c3d20_v12 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3eb1;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3eba;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ec2;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ece;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ed1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ed4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ee1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ee8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3ef3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f15;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f1e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f2a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f38;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f43;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f49;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f54;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f7f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3f9d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fa9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fb4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fc8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fd9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fdd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fe0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3fe9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4008;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4013;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4019;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4024;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4047;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4052;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4075;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c407c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c409f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c40a6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c40cc;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c40da;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c40e1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c40ea;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c40f1;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4114;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c411b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c413e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4145;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4168;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4173;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c419a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c41ad;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c41af;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c41b0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c41b5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c41be;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c41c3;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        goto L_102c41ad;
    }
    esi = arg_0x4;
E_102c3eb1:;
    if (((struct o_100446a0_v319 *)esi)->f_1c == 0u)
    {
        goto L_102c41ad;
    }
E_102c3eba:;
    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
    {
        goto L_102c41ad;
    }
E_102c3ec2:;
    t1 = arg_0x8;
    arg_0x8 = 0xfffffffbu;
    if (t1 == 4u)
    {
        edx = in_edx;
        ebx = 0xfffffffbu;
    }
    else
    {
    E_102c3ece:;
        arg_0x8 = 0u;
        edx = in_edx;
        ebx = 0xfffffffbu;
    }
L_102c3ed1:;
E_102c3ed1:;
L_102c3ed4:;
E_102c3ed4:;
    if ((uint32_t)((struct o_102c3e9e_v268 *)esi)->f_1c->f_0 > 0xdu)
    {
        goto L_102c41ad;
    }
    eax = (uintptr_t)((struct o_102c3e9e_v268 *)esi)->f_1c;
    ecx = ((struct o_102c3e9e_v268 *)esi)->f_1c->f_0;
E_102c3ee1:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_102c3ee8;
        case 1:
            goto L_102c3f49;
        case 7:
            goto L_102c3fb4;
        case 8:
            goto L_102c4019;
        case 9:
            goto L_102c4047;
        case 10:
            goto L_102c4075;
        case 11:
            goto L_102c409f;
        case 2:
            goto L_102c40ea;
        case 3:
            goto L_102c4114;
        case 4:
            goto L_102c413e;
        case 5:
            goto L_102c4168;
        case 6:
            goto L_102c419a;
        case 12:
            goto L_102c41be;
        case 13:
            goto L_102c41c3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102c3ee8:;
E_102c3ee8:;
    if (((struct o_102c3e9e_v268 *)esi)->f_4 == 0)
    {
        goto L_102c40da;
    }
    ecx = ((struct o_102c3e9e_v268 *)esi)->f_4;
E_102c3ef3:;
    ((struct o_102c3e9e_v268 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v268 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v268 *)esi)->f_4 = (uint32_t)((uint32_t)ecx - 1u);
    t24 = arg_0x8;
    ((struct o_1000be50_v51 *)eax)->f_4 = (uint32_t)(*((struct o_102c3e9e_v268 *)esi)->f_0);
    t25 = (uintptr_t)((struct o_102c3e9e_v268 *)esi)->f_1c;
    t26 = ((struct o_102c3e9e_v268 *)esi)->f_1c->f_4;
    ((struct o_102c3e9e_v268 *)esi)->f_0 = ((struct o_102c3e9e_v268 *)esi)->f_0 + (1);
    if (((uint32_t)t26 & 0xfu) == 8u)
    {
        eax = t25;
        ebx = t24;
        goto L_102c3f2a;
    }
    eax = t25;
    ebx = t24;
E_102c3f15:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xdu;
    ((struct o_102c3e9e_v268 *)esi)->f_18 = (uintptr_t)(&g_103c8648);
L_102c3f1e:;
E_102c3f1e:;
    ((struct o_102c3e9e_v268 *)esi)->f_1c->f_4 = 5u;
    goto L_102c3ed4;
L_102c3f2a:;
E_102c3f2a:;
    if (((((struct o_102c3e9e_v293 *)eax)->f_4 >> 4u) + 8u) <= ((struct o_102c3e9e_v293 *)eax)->f_10)
    {
        goto L_102c3f43;
    }
E_102c3f38:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xdu;
    ((struct o_102c3e9e_v268 *)esi)->f_18 = (uintptr_t)(&g_103c8634);
    goto L_102c3f1e;
L_102c3f43:;
E_102c3f43:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 1u;
L_102c3f49:;
E_102c3f49:;
    if (((struct o_102c3e9e_v268 *)esi)->f_4 == 0)
    {
        goto L_102c40da;
    }
    eax = ((struct o_102c3e9e_v268 *)esi)->f_4;
E_102c3f54:;
    t27 = arg_0x8;
    ((struct o_102c3e9e_v268 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v268 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v268 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t28 = ((struct o_102c3e9e_v268 *)esi)->f_0;
    arg_0x4 = t27;
    t29 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    t30 = *t28;
    ((struct o_102c3e9e_v268 *)esi)->f_0 = t28 + (1);
    t31 = xi_divu((uint32_t)t30 + ((uint32_t)t29->f_4 * 0x100u), 0x1fu);
    t32 = xi_modu((uint32_t)t30 + ((uint32_t)t29->f_4 * 0x100u), 0x1fu);
    if (t32 == 0)
    {
        ecx = (uintptr_t)t29;
        edx = t32;
        ebx = t30;
        goto L_102c3f9d;
    }
    ecx = (uintptr_t)t29;
    edx = t32;
E_102c3f7f:;
    t33 = arg_0x4;
    ((struct o_100013c0_t3 *)ecx)->f_0 = 0xdu;
    t34 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    ((struct o_102c3e9e_v268 *)esi)->f_18 = (uintptr_t)(&g_103c861c);
    t34->f_4 = 5u;
    ebx = t33;
    goto L_102c3ed4;
L_102c3f9d:;
E_102c3f9d:;
    if (((uint32_t)ebx & 0x20u) != 0u)
    {
        ebx = arg_0x4;
        goto L_102c40e1;
    }
    ebx = arg_0x4;
E_102c3fa9:;
    ((struct o_100013c0_t3 *)ecx)->f_0 = 7u;
    goto L_102c3ed1;
L_102c3fb4:;
E_102c3fb4:;
    t4 = ((struct o_102c3e9e_v328 *)eax)->f_14;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        t5 = (inflate_blocks(-32, 0x0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)t4, (uintptr_t)((struct o_102c3e9e_v268 *)esi), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (t5 != 0xfffffffdu)
    {
        edx = t6;
        ebx = t5;
        goto L_102c3fd9;
    }
    edx = t6;
    ebx = t5;
E_102c3fc8:;
    ((struct o_102c3e9e_v268 *)esi)->f_1c->f_0 = 0xdu;
    ((struct o_102c3e9e_v268 *)esi)->f_1c->f_4 = 0u;
    goto L_102c3ed4;
L_102c3fd9:;
E_102c3fd9:;
    if (ebx == 0)
    {
    E_102c3fdd:;
        ebx = arg_0x8;
    }
E_102c3fe0:;
    if (ebx != 1u)
    {
        goto L_102c40da;
    }
E_102c3fe9:;
    t7 = (struct o_10002760_0 *)(&((struct o_102c3e9e_v268 *)esi)->f_1c->f_4);
    t8 = ((struct o_102c3e9e_v268 *)esi)->f_1c->f_14;
    t9 = arg_0x8;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        (inflate_blocks_reset(-32, (uintptr_t)t7, (uintptr_t)t8, (uintptr_t)((struct o_102c3e9e_v268 *)esi), (uintptr_t)t7, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (((struct o_102c3e9e_v268 *)esi)->f_1c->f_c == 0u)
    {
        eax = (uintptr_t)((struct o_102c3e9e_v268 *)esi)->f_1c;
        edx = t10;
        ebx = t9;
        goto L_102c4013;
    }
    eax = (uintptr_t)((struct o_102c3e9e_v268 *)esi)->f_1c;
    edx = t10;
    ebx = t9;
E_102c4008:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xcu;
    goto L_102c3ed4;
L_102c4013:;
E_102c4013:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 8u;
L_102c4019:;
E_102c4019:;
    if (((struct o_102c3e9e_v268 *)esi)->f_4 == 0)
    {
        goto L_102c40da;
    }
    eax = ((struct o_102c3e9e_v268 *)esi)->f_4;
E_102c4024:;
    ((struct o_102c3e9e_v268 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v268 *)esi)->f_8 + 1u);
    t11 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    ((struct o_102c3e9e_v268 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t12 = ((uint32_t)(*((struct o_102c3e9e_v268 *)esi)->f_0)) << 0x18u;
    t13 = arg_0x8;
    t11->f_8 = t12;
    t14 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    ((struct o_102c3e9e_v268 *)esi)->f_0 = ((struct o_102c3e9e_v268 *)esi)->f_0 + (1);
    t14->f_0 = 9u;
    ebx = t13;
L_102c4047:;
E_102c4047:;
    if (((struct o_102c3e9e_v268 *)esi)->f_4 == 0)
    {
        goto L_102c40da;
    }
    eax = ((struct o_102c3e9e_v268 *)esi)->f_4;
E_102c4052:;
    t15 = ((struct o_102c3e9e_v268 *)esi)->f_0;
    ((struct o_102c3e9e_v268 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v268 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v268 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t16 = arg_0x8;
    ((struct o_102c3e9e_v268 *)esi)->f_1c->f_8 = (uint32_t)((((uint32_t)(*t15)) << 0x10u) + ((struct o_102c3e9e_v268 *)esi)->f_1c->f_8);
    t17 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    ((struct o_102c3e9e_v268 *)esi)->f_0 = ((struct o_102c3e9e_v268 *)esi)->f_0 + (1);
    t17->f_0 = 0xau;
    ebx = t16;
L_102c4075:;
E_102c4075:;
    if (((struct o_102c3e9e_v268 *)esi)->f_4 == 0)
    {
        goto L_102c40da;
    }
    eax = ((struct o_102c3e9e_v268 *)esi)->f_4;
E_102c407c:;
    t18 = ((struct o_102c3e9e_v268 *)esi)->f_0;
    ((struct o_102c3e9e_v268 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v268 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v268 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t19 = arg_0x8;
    ((struct o_102c3e9e_v268 *)esi)->f_1c->f_8 = (uint32_t)(((*t18) * 0x100u) + ((struct o_102c3e9e_v268 *)esi)->f_1c->f_8);
    t20 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    ((struct o_102c3e9e_v268 *)esi)->f_0 = ((struct o_102c3e9e_v268 *)esi)->f_0 + (1);
    t20->f_0 = 0xbu;
    ebx = t19;
L_102c409f:;
E_102c409f:;
    if (((struct o_102c3e9e_v268 *)esi)->f_4 == 0)
    {
        goto L_102c40da;
    }
    eax = ((struct o_102c3e9e_v268 *)esi)->f_4;
E_102c40a6:;
    t21 = ((struct o_102c3e9e_v268 *)esi)->f_0;
    ((struct o_102c3e9e_v268 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v268 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v268 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t22 = arg_0x8;
    ((struct o_102c3e9e_v268 *)esi)->f_1c->f_8 = (uint32_t)((*t21) + ((struct o_102c3e9e_v268 *)esi)->f_1c->f_8);
    t23 = ((struct o_102c3e9e_v268 *)esi)->f_1c;
    ((struct o_102c3e9e_v268 *)esi)->f_0 = ((struct o_102c3e9e_v268 *)esi)->f_0 + (1);
    if (t23->f_4 == t23->f_8)
    {
        goto L_102c41b5;
    }
    eax = (uintptr_t)t23;
    ebx = t22;
E_102c40cc:;
    ((struct o_100013c0_t3 *)eax)->f_0 = 0xdu;
    ((struct o_102c3e9e_v268 *)esi)->f_18 = (uintptr_t)(&g_103c8604);
    goto L_102c3f1e;
L_102c40da:;
E_102c40da:;
    eax = ebx;
L_102c41b0:;
E_102c41b0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_102c40e1:;
E_102c40e1:;
    ((struct o_102c3e9e_v460 *)esi)->f_1c->f_0 = 2u;
L_102c40ea:;
E_102c40ea:;
    if (((struct o_1000be50_v51 *)esi)->f_4 == 0u)
    {
        goto L_102c40da;
    }
    eax = ((struct o_1000be50_v51 *)esi)->f_4;
E_102c40f1:;
    ((struct o_102c3e9e_v463 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v463 *)esi)->f_8 + 1u);
    t35 = ((struct o_102c3e9e_v463 *)esi)->f_1c;
    ((struct o_102c3e9e_v463 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t36 = ((uint32_t)(*((struct o_102c3e9e_v463 *)esi)->f_0)) << 0x18u;
    t37 = arg_0x8;
    t35->f_8 = t36;
    t38 = ((struct o_102c3e9e_v463 *)esi)->f_1c;
    ((struct o_102c3e9e_v463 *)esi)->f_0 = ((struct o_102c3e9e_v463 *)esi)->f_0 + (1);
    t38->f_0 = 3u;
    ebx = t37;
L_102c4114:;
E_102c4114:;
    if (((struct o_1000be50_v51 *)esi)->f_4 == 0u)
    {
        goto L_102c40da;
    }
    eax = ((struct o_1000be50_v51 *)esi)->f_4;
E_102c411b:;
    t39 = ((struct o_102c3e9e_v479 *)esi)->f_0;
    ((struct o_102c3e9e_v479 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v479 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v479 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t40 = arg_0x8;
    ((struct o_102c3e9e_v479 *)esi)->f_1c->f_8 = (uint32_t)((((uint32_t)(*((uint8_t *)t39))) << 0x10u) + ((struct o_102c3e9e_v479 *)esi)->f_1c->f_8);
    t41 = ((struct o_102c3e9e_v479 *)esi)->f_1c;
    ((struct o_102c3e9e_v479 *)esi)->f_0 = ((struct o_102c3e9e_v479 *)esi)->f_0 + 1u;
    t41->f_0 = 4u;
    ebx = t40;
L_102c413e:;
E_102c413e:;
    if (((struct o_1000be50_v51 *)esi)->f_4 == 0u)
    {
        goto L_102c40da;
    }
    eax = ((struct o_1000be50_v51 *)esi)->f_4;
E_102c4145:;
    t42 = ((struct o_102c3e9e_v479 *)esi)->f_0;
    ((struct o_102c3e9e_v479 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v479 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v479 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    t43 = arg_0x8;
    ((struct o_102c3e9e_v479 *)esi)->f_1c->f_8 = (uint32_t)(((*((uint8_t *)t42)) * 0x100u) + ((struct o_102c3e9e_v479 *)esi)->f_1c->f_8);
    t44 = ((struct o_102c3e9e_v479 *)esi)->f_1c;
    ((struct o_102c3e9e_v479 *)esi)->f_0 = ((struct o_102c3e9e_v479 *)esi)->f_0 + 1u;
    t44->f_0 = 5u;
    ebx = t43;
L_102c4168:;
E_102c4168:;
    if (((struct o_1000be50_v51 *)esi)->f_4 == 0u)
    {
        goto L_102c40da;
    }
    eax = ((struct o_1000be50_v51 *)esi)->f_4;
E_102c4173:;
    t45 = ((struct o_102c3e9e_v511 *)esi)->f_0;
    ((struct o_102c3e9e_v511 *)esi)->f_8 = (uint32_t)(((struct o_102c3e9e_v511 *)esi)->f_8 + 1u);
    ((struct o_102c3e9e_v511 *)esi)->f_4 = (uint32_t)((uint32_t)eax - 1u);
    ((struct o_102c3e9e_v511 *)esi)->f_1c->f_8 = (uint32_t)((*((uint8_t *)t45)) + ((struct o_102c3e9e_v511 *)esi)->f_1c->f_8);
    t46 = ((struct o_102c3e9e_v511 *)esi)->f_1c;
    ((struct o_102c3e9e_v511 *)esi)->f_0 = ((struct o_102c3e9e_v511 *)esi)->f_0 + 1u;
    t47 = t46->f_8;
    ((struct o_102c3e9e_v511 *)esi)->f_30 = t47;
    t46->f_0 = 6u;
    loc_14 = 2u;
L_102c41af:;
E_102c41af:;
    eax = loc_14;
    goto L_102c41b0;
L_102c419a:;
E_102c419a:;
    ((struct o_102c3e9e_v527 *)esi)->f_1c->f_0 = 0xdu;
    t3 = ((struct o_102c3e9e_v527 *)esi)->f_1c;
    ((struct o_102c3e9e_v527 *)esi)->f_18 = (uintptr_t)(&g_103c85f4);
    t3->f_4 = 0u;
L_102c41ad:;
E_102c41ad:;
    loc_14 = 0xfffffffeu;
    goto L_102c41af;
L_102c41b5:;
E_102c41b5:;
    ((struct o_102c3e9e_v460 *)esi)->f_1c->f_0 = 0xcu;
L_102c41be:;
E_102c41be:;
    eax = 1u;
    goto L_102c41b0;
L_102c41c3:;
E_102c41c3:;
    loc_14 = 0xfffffffdu;
    goto L_102c41af;
    return 0u;
}

#undef inflate_blocks_reset
#undef inflate_blocks
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) inflate(((a0) == 0x102c3eb1u ? 1u : (a0) == 0x102c3ebau ? 2u : (a0) == 0x102c3ec2u ? 3u : (a0) == 0x102c3eceu ? 4u : (a0) == 0x102c3ed1u ? 5u : (a0) == 0x102c3ed4u ? 6u : (a0) == 0x102c3ee1u ? 7u : (a0) == 0x102c3ee8u ? 8u : (a0) == 0x102c3ef3u ? 9u : (a0) == 0x102c3f15u ? 10u : (a0) == 0x102c3f1eu ? 11u : (a0) == 0x102c3f2au ? 12u : (a0) == 0x102c3f38u ? 13u : (a0) == 0x102c3f43u ? 14u : (a0) == 0x102c3f49u ? 15u : (a0) == 0x102c3f54u ? 16u : (a0) == 0x102c3f7fu ? 17u : (a0) == 0x102c3f9du ? 18u : (a0) == 0x102c3fa9u ? 19u : (a0) == 0x102c3fb4u ? 20u : (a0) == 0x102c3fc8u ? 21u : (a0) == 0x102c3fd9u ? 22u : (a0) == 0x102c3fddu ? 23u : (a0) == 0x102c3fe0u ? 24u : (a0) == 0x102c3fe9u ? 25u : (a0) == 0x102c4008u ? 26u : (a0) == 0x102c4013u ? 27u : (a0) == 0x102c4019u ? 28u : (a0) == 0x102c4024u ? 29u : (a0) == 0x102c4047u ? 30u : (a0) == 0x102c4052u ? 31u : (a0) == 0x102c4075u ? 32u : (a0) == 0x102c407cu ? 33u : (a0) == 0x102c409fu ? 34u : (a0) == 0x102c40a6u ? 35u : (a0) == 0x102c40ccu ? 36u : (a0) == 0x102c40dau ? 37u : (a0) == 0x102c40e1u ? 38u : (a0) == 0x102c40eau ? 39u : (a0) == 0x102c40f1u ? 40u : (a0) == 0x102c4114u ? 41u : (a0) == 0x102c411bu ? 42u : (a0) == 0x102c413eu ? 43u : (a0) == 0x102c4145u ? 44u : (a0) == 0x102c4168u ? 45u : (a0) == 0x102c4173u ? 46u : (a0) == 0x102c419au ? 47u : (a0) == 0x102c41adu ? 48u : (a0) == 0x102c41afu ? 49u : (a0) == 0x102c41b0u ? 50u : (a0) == 0x102c41b5u ? 51u : (a0) == 0x102c41beu ? 52u : (a0) == 0x102c41c3u ? 53u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
