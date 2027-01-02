/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305b42 */
#define XI_TYPED
#include "D3DX_jdcolor_build_ycc_rgb_table_10305b42.h"

void D3DX_jdcolor_build_ycc_rgb_table(uint32_t pnx_entry, void *self, uint32_t arg6, uint32_t arg7, uint32_t arg8, uintptr_t in_eax, struct o_10305b42_6 *in_edi, uint32_t in_edx, struct o_10305b42_8 *in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_100013c0_t3 *t14;
    uintptr_t t15;
    struct o_10305b42_8 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)in_esi;
            in_eax = (uintptr_t)in_edi;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10305b60;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)in_esi;
            in_eax = (uintptr_t)in_edi;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10305b6c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)in_esi;
            in_eax = (uintptr_t)in_edi;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10305b78;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)in_esi;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10305b84;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)in_esi;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10305ba4;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)in_esi;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10305bed;
        default:
            break;
    }
    *out_eax = (uintptr_t)((struct o_10305b42_5 *)in_eax)->f_4;
    *out_edx = in_edx;
    t1 = ((struct o_10305b42_5 *)in_eax)->f_4;
    t2 = ((struct o_10305b42_5 *)in_eax)->f_1a0;
    t3 = XI_CALL_AT(-24, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10305b42_5 *)in_eax), (uintptr_t)1u, (uintptr_t)0x400u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = (uintptr_t)t2;
E_10305b60:;
    ((struct o_10074e60_v26 *)esi)->f_8 = eax;
    *out_eax = (uintptr_t)((struct o_10305b42_6 *)in_eax)->f_4;
    *out_edx = edx;
    t6 = ((struct o_10305b42_6 *)in_eax)->f_4;
    t7 = XI_CALL_AT(-24, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10305b42_6 *)in_eax), (uintptr_t)1u, (uintptr_t)0x400u);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10305b6c:;
    ((struct o_10074ed0_v10 *)esi)->f_c = eax;
    *out_eax = (uintptr_t)((struct o_10305b42_6 *)in_eax)->f_4;
    *out_edx = edx;
    t10 = ((struct o_10305b42_6 *)in_eax)->f_4;
    t11 = XI_CALL_AT(-24, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10305b42_6 *)in_eax), (uintptr_t)1u, (uintptr_t)0x400u);
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10305b78:;
    ((struct o_10305b42_v64 *)esi)->f_10 = eax;
    *out_eax = (uintptr_t)((struct o_10305b42_6 *)in_eax)->f_4;
    t14 = ((struct o_10305b42_6 *)in_eax)->f_4;
    t15 = XI_CALL_AT(-24, (uintptr_t)t14->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10305b42_6 *)in_eax), (uintptr_t)1u, (uintptr_t)0x400u);
    eax = t15;
E_10305b84:;
    ((struct o_10305b42_v72 *)esi)->f_14 = eax;
    eax = 0u;
    ecx = 0x2c8d00u;
    edx = 0x5b6900u;
    loc_8 = 0xff4d0b80u;
    loc_c = 0xff1daf00u;
L_10305ba4:;
E_10305ba4:;
    *(uint32_t *)(eax + ((struct o_10305b42_v75 *)esi)->f_8) = (uint32_t)((uint32_t)(((int32_t)loc_8) >> 0x10u));
    *(uint32_t *)(eax + ((struct o_10305b42_v75 *)esi)->f_c) = (uint32_t)((uint32_t)(((int32_t)loc_c) >> 0x10u));
    *(uint32_t *)(eax + ((struct o_10305b42_v75 *)esi)->f_10) = edx;
    *(uint32_t *)(eax + ((struct o_10305b42_v75 *)esi)->f_14) = ecx;
    if (((int32_t)(ecx - 0x581au)) >= (-2831590))
    {
        eax = (uint32_t)eax + 4u;
        ecx = ecx - 0x581au;
        edx = edx - 0xb6d2u;
        loc_8 = loc_8 + 0x166e9u;
        loc_c = loc_c + 0x1c5a2u;
        goto L_10305ba4;
    }
    edx = edx - 0xb6d2u;
E_10305bed:;
    *out_ebx = arg8;
    *out_esi = arg7;
    *out_edi = arg6;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jdcolor_build_ycc_rgb_table(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) D3DX_jdcolor_build_ycc_rgb_table(((a0) == 0x10305b60u ? 1u : (a0) == 0x10305b6cu ? 2u : (a0) == 0x10305b78u ? 3u : (a0) == 0x10305b84u ? 4u : (a0) == 0x10305ba4u ? 5u : (a0) == 0x10305bedu ? 6u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_10305b42_6 *)(uintptr_t)(a6), (a7), (struct o_10305b42_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
