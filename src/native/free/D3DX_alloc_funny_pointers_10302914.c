/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302914 */
#define XI_TYPED
#include "D3DX_alloc_funny_pointers_10302914.h"

void D3DX_alloc_funny_pointers(uint32_t pnx_entry, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10302914_5 *machine_ebx, uint32_t machine_edi, struct o_10302914_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1007dd40_10 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_10;
    struct o_1007dd40_10 *l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    struct o_100013c0_t3 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t *t15;
    struct o_100013c0_t3 *t2;
    struct o_10302914_5 *t3;
    uint32_t t4;
    struct o_10023290_v5 *t5;
    uint32_t t6;
    struct o_10001e70_v187 *t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007dd40_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_10302956;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007dd40_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_10302964;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007dd40_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_10302967;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1007dd40_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_103029b8;
        default:
            break;
    }
    t1 = ((struct o_10302914_4 *)in_esi)->f_20 << 3u;
    *out_eax = (uintptr_t)((struct o_10302914_4 *)in_esi)->f_4;
    *out_edx = in_edx;
    t2 = ((struct o_10302914_4 *)in_esi)->f_4;
    t3 = ((struct o_10302914_4 *)in_esi)->f_180;
    t4 = ((struct o_10302914_4 *)in_esi)->f_114;
    t5 = (struct o_10023290_v5 *)((struct o_10023290_v5 *)(XI_CALL_AT(-40, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 0u)));
    t6 = (uint32_t)(*out_edx);
    t3->f_38 = (uint32_t *)t5;
    t7 = &t5->a_0[(int32_t)(((struct o_10302914_4 *)in_esi)->f_20)];
    t3->f_3c = (uint32_t *)t7;
    if (((int32_t)((struct o_10302914_4 *)in_esi)->f_20) <= 0)
    {
        edx = t6;
    }
    else
    {
        eax = ((struct o_10302914_4 *)in_esi)->f_c4;
        ebx = (uintptr_t)t3;
        edi = t4;
    E_10302956:;
        ecx = (uint32_t)eax + 0xcu;
        loc_8 = 0u;
        loc_10 = edi + 4u;
        loc_c = (uint32_t)eax + 0xcu;
    L_10302967:;
    E_10302967:;
        t8 = xi_divs(((struct o_10302914_v44 *)ecx)->f_18 * ((struct o_10302914_v44 *)ecx)->f_0, ((struct o_10302914_v46 *)in_esi)->f_114);
        t9 = xi_mods(((struct o_10302914_v44 *)ecx)->f_18 * ((struct o_10302914_v44 *)ecx)->f_0, ((struct o_10302914_v46 *)in_esi)->f_114);
        t10 = (loc_10 * t8) * 8u;
        *out_eax = (uintptr_t)((struct o_10302914_v46 *)in_esi)->f_4;
        t11 = ((struct o_10302914_v46 *)in_esi)->f_4;
        t12 = XI_CALL_AT(-40, (uintptr_t)t11->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
        t13 = (uint32_t)t12 + (t8 * 4u);
        ((struct o_10302914_5 *)ebx)->f_38[(int32_t)loc_8] = t13;
        t14 = t13 + ((loc_10 * t8) * 4u);
        t15 = ((struct o_10302914_5 *)ebx)->f_3c;
        t15[(int32_t)loc_8] = t14;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_10302914_v46 *)in_esi)->f_20))
        {
            loc_8 = loc_8 + 1u;
            loc_c = (uint32_t)loc_c + 0x54u;
            goto L_10302964;
        }
        edx = (uintptr_t)t15;
    }
E_103029b8:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_10302964:;
E_10302964:;
    ecx = (uintptr_t)((struct o_1007dd40_10 *)loc_c);
    goto L_10302967;
    return;
}

#undef l_10
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_alloc_funny_pointers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) D3DX_alloc_funny_pointers(((a0) == 0x10302956u ? 1u : (a0) == 0x10302964u ? 2u : (a0) == 0x10302967u ? 3u : (a0) == 0x103029b8u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10302914_5 *)(uintptr_t)(a5), (a6), (struct o_10302914_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
