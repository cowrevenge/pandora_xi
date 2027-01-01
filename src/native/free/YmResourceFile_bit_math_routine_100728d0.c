/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100728d0 */
#define XI_TYPED
#include "YmResourceFile_bit_math_routine_100728d0.h"

uintptr_t YmResourceFile_bit_math_routine(uint32_t pnx_entry, struct o_100728d0_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, struct o_100728d0_11 *machine_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072901;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072909;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072914;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072918;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007291c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072927;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007292f;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072938;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007293c;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072940;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072947;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072949;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072950;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072957;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1007295e;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072962;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072964;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10072968;
        default:
            break;
    }
E_100728d0:;
    t1 = arg_0x8 & arg3;
    t2 = self->f_24;
    arg_0x8 = t1;
    t3 = (((uint8_t)((t2 & 0x7fu) - 1u)) != 0u) - 1u;
    edx = t1;
    esi = (uintptr_t)self;
    loc_4 = t3;
L_10072909:;
E_10072909:;
    if ((((struct o_100728d0_v92 *)esi)->f_24 & 0x7fu) != 1u)
    {
        eax = ((struct o_100728d0_v92 *)esi)->f_24 & 0x7fu;
    }
    else
    {
        eax = ((struct o_100728d0_v92 *)esi)->f_24 & 0x7fu;
    E_10072914:;
        loc_4 = loc_4 + 1u;
    }
E_10072918:;
    if (eax != 0)
    {
        goto L_10072927;
    }
E_1007291c:;
    if (((int32_t)(loc_4 - 1u)) < 0)
    {
        loc_4 = loc_4 - 1u;
        goto L_10072968;
    }
    loc_4 = loc_4 - 1u;
L_10072927:;
E_10072927:;
    if (arg1 != 0u)
    {
        goto L_10072938;
    }
E_1007292f:;
    ecx = ((struct o_100728d0_v101 *)esi)->f_20 & arg3;
    zf = (((struct o_100728d0_v101 *)esi)->f_20 & arg3) == edx;
L_10072947:;
E_10072947:;
    if (!zf)
    {
        goto L_10072957;
    }
L_10072949:;
E_10072949:;
    t4 = ((struct o_100728d0_v107 *)esi)->f_14;
    *out_eax = t4;
    *out_edx = edx;
    t5 = XI_CALL_AT(-20, (uintptr_t)arg4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)arg5);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_10072950:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10072968;
    }
L_10072957:;
E_10072957:;
    if (((struct o_100728d0_v117 *)esi)->f_8 == 0)
    {
    E_10072962:;
        esi = 0u;
    }
    else
    {
        esi = (uintptr_t)((struct o_100728d0_v117 *)esi)->f_8;
    E_1007295e:;
        esi = (uintptr_t)(*((struct o_n17943 **)esi));
    }
E_10072964:;
    if (esi != 0)
    {
        goto L_10072901;
    }
L_10072968:;
E_10072968:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10072901:;
E_10072901:;
    edx = arg_0x8;
    goto L_10072909;
L_10072938:;
E_10072938:;
    if (eax != arg1)
    {
        goto L_10072957;
    }
E_1007293c:;
    if (edx == 0u)
    {
        ecx = arg1;
        goto L_10072949;
    }
E_10072940:;
    eax = ((struct o_100728d0_v101 *)esi)->f_20 & arg3;
    ecx = arg1;
    zf = (((struct o_100728d0_v101 *)esi)->f_20 & arg3) == edx;
    goto L_10072947;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) YmResourceFile_bit_math_routine(((a0) == 0x10072901u ? 1u : (a0) == 0x10072909u ? 2u : (a0) == 0x10072914u ? 3u : (a0) == 0x10072918u ? 4u : (a0) == 0x1007291cu ? 5u : (a0) == 0x10072927u ? 6u : (a0) == 0x1007292fu ? 7u : (a0) == 0x10072938u ? 8u : (a0) == 0x1007293cu ? 9u : (a0) == 0x10072940u ? 10u : (a0) == 0x10072947u ? 11u : (a0) == 0x10072949u ? 12u : (a0) == 0x10072950u ? 13u : (a0) == 0x10072957u ? 14u : (a0) == 0x1007295eu ? 15u : (a0) == 0x10072962u ? 16u : (a0) == 0x10072964u ? 17u : (a0) == 0x10072968u ? 18u : 0u), (struct o_100728d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_100728d0_11 *)(uintptr_t)(a11), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
