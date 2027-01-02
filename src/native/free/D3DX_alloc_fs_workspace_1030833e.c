/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030833e */
#define XI_TYPED
#include "D3DX_alloc_fs_workspace_1030833e.h"

void D3DX_alloc_fs_workspace(uint32_t pnx_entry, void *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t *machine_ebx, uintptr_t machine_edi, struct o_1030833e_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1000d400_0 *t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10308354;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10308358;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_10308370;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10308371;
        default:
            break;
    }
    if (((int32_t)((struct o_1030833e_6 *)in_esi)->f_64) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1030833e_6 *)in_esi)->f_1a4;
        ebp = (((struct o_1030833e_6 *)in_esi)->f_5c * 2u) + 4u;
    E_10308354:;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uint32_t)eax + 0x44u;
        edi = 0u;
    L_10308358:;
    E_10308358:;
        *out_eax = (uintptr_t)((struct o_1030833e_v33 *)in_esi)->f_4;
        *out_edx = edx;
        t1 = ((struct o_1030833e_v33 *)in_esi)->f_4;
        t2 = XI_CALL_AT(-24, (uintptr_t)t1->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        *((uintptr_t *)ebx) = t2;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1030833e_v33 *)in_esi)->f_64))
        {
            ecx = (uintptr_t)t3;
            edx = t4;
            ebx = (uintptr_t)(((uintptr_t *)ebx) + (1));
            edi = (uint32_t)edi + 1u;
            goto L_10308358;
        }
        edx = t4;
    E_10308370:;
    }
E_10308371:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_alloc_fs_workspace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) D3DX_alloc_fs_workspace(((a0) == 0x10308354u ? 1u : (a0) == 0x10308358u ? 2u : (a0) == 0x10308370u ? 3u : (a0) == 0x10308371u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1030833e_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
