/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305300 */
#define XI_TYPED
#include "D3DX_post_process_prepass_10305300.h"

uintptr_t D3DX_post_process_prepass(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, struct o_100013c0_t3 *arg6, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10305300_11 *machine_ebx, struct o_10002760_0 *machine_edi, struct o_10305300_13 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    struct o_1000be50_v51 *t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    struct o_100446a0_v319 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10305317;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1030532f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1030535a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1030537e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10305385;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1030538b;
        default:
            break;
    }
    if (((struct o_10305300_15 *)arg_0x4)->f_188->f_18 != 0)
    {
        ecx = self;
        edx = in_edx;
        ebx = (uintptr_t)((struct o_10305300_15 *)arg_0x4);
        esi = (uintptr_t)((struct o_10305300_15 *)arg_0x4)->f_188;
        edi = (uintptr_t)(&((struct o_10305300_15 *)arg_0x4)->f_188->f_18);
    }
    else
    {
        ebx = (uintptr_t)((struct o_10305300_15 *)arg_0x4);
        esi = (uintptr_t)((struct o_10305300_15 *)arg_0x4)->f_188;
        edi = (uintptr_t)(&((struct o_10305300_15 *)arg_0x4)->f_188->f_18);
    E_10305317:;
        t1 = ((struct o_10305300_v44 *)esi)->f_10;
        t2 = ((struct o_10305300_v44 *)esi)->f_14;
        t3 = ((struct o_10305300_v44 *)esi)->f_8;
        *out_eax = (uintptr_t)((struct o_10305300_v47 *)ebx)->f_4;
        *out_edx = in_edx;
        t4 = ((struct o_10305300_v47 *)ebx)->f_4;
        t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10305300_v47 *)ebx), (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)1u);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        ((struct o_10305300_v44 *)esi)->f_c = t5;
        ecx = t6;
        edx = t7;
    }
E_1030532f:;
    t8 = ((struct o_10064360_0 *)esi)->f_10;
    t9 = (uint32_t)((struct o_10064360_0 *)esi)->f_c;
    arg_0x4 = *((uintptr_t *)edi);
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_10305300_v64 *)ebx)->f_19c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 7u, (uintptr_t)((struct o_10305300_v64 *)ebx), (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)t9, (uintptr_t)((uintptr_t *)edi), (uintptr_t)t8);
    t10 = (uint32_t)(*out_edx);
    if ((uint32_t)(*((uintptr_t *)edi)) <= (uint32_t)arg_0x4)
    {
        edx = t10;
    }
    else
    {
        eax = *((uintptr_t *)edi);
        ecx = arg_0x4;
    E_1030535a:;
        t11 = ((struct o_10305300_v79 *)ebx)->f_1a4;
        arg_0x4 = (uint32_t)eax - (uint32_t)ecx;
        t12 = ((uint32_t)ecx * 4u) + (uint32_t)((struct o_102613c0_v66 *)esi)->f_c;
        *out_edx = (uintptr_t)t11;
        XI_CALL_AT(-16, (uintptr_t)t11->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)((struct o_10305300_v79 *)ebx), (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)((uint32_t)eax - (uint32_t)ecx));
        t13 = (*out_edx);
        arg6->f_0 = (uint32_t)(arg6->f_0 + ((uint32_t)arg_0x4));
        edx = t13;
    }
E_1030537e:;
    if ((uint32_t)(*((uintptr_t *)edi)) < ((struct o_10305300_v97 *)esi)->f_10)
    {
        eax = ((struct o_10305300_v97 *)esi)->f_10;
    }
    else
    {
        eax = ((struct o_10305300_v97 *)esi)->f_10;
    E_10305385:;
        ((struct o_10305300_v100 *)esi)->f_14 = (uint32_t)((uint32_t)eax + ((struct o_10305300_v100 *)esi)->f_14);
        ((struct o_10002780_0 *)edi)->f_0 = 0u;
    }
E_1030538b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_post_process_prepass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DX_post_process_prepass(((a0) == 0x10305317u ? 1u : (a0) == 0x1030532fu ? 2u : (a0) == 0x1030535au ? 3u : (a0) == 0x1030537eu ? 4u : (a0) == 0x10305385u ? 5u : (a0) == 0x1030538bu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_10305300_11 *)(uintptr_t)(a11), (struct o_10002760_0 *)(uintptr_t)(a12), (struct o_10305300_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
