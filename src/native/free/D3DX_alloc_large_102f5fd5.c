/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5fd5 */
#define XI_TYPED
#include "D3DX_alloc_large_102f5fd5.h"
#include "D3DX_jpeg_get_large_103028e1.h"
#include "D3DX_out_of_memory_102f5ec4.h"

uintptr_t D3DX_alloc_large(uint32_t pnx_entry, void *self, struct o_102f5fd5_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102f5fd5_10 *machine_ebx, uintptr_t machine_edi, struct o_10093720_v43 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_102ed879_v159 *t3;
    uintptr_t t4;
    struct o_10093720_v43 *t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f5fec;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f5ff6;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f5ffd;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6004;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f600b;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6010;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6024;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6036;
        case 9:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6041;
        default:
            break;
    }
    if ((uint32_t)arg3 <= 0x3b9ac9f0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = (uintptr_t)arg1->f_4;
    }
    else
    {
        ebx = (uintptr_t)arg1->f_4;
    E_102f5fec:;
        *out_ecx = (uintptr_t)self;
        D3DX_out_of_memory((struct o_102ed1f4_t3 **)arg1, 3u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
E_102f5ff6:;
    if (((uint32_t)arg3 & 7u) == 0u)
    {
        edi = arg3;
    }
    else
    {
    E_102f5ffd:;
        ecx = 8u - ((uint32_t)arg3 & 7u);
        edi = ((uint32_t)arg3 - ((uint32_t)arg3 & 7u)) + 8u;
    }
E_102f6004:;
    if (((int32_t)arg2) < 0)
    {
        goto L_102f6010;
    }
E_102f600b:;
    if (((int32_t)arg2) < 2)
    {
        goto L_102f6024;
    }
L_102f6010:;
E_102f6010:;
    arg1->f_0->f_14 = 0xcu;
    t3 = arg1->f_0;
    t3->f_18 = arg2;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t4 = (*out_edx);
    ecx = (uintptr_t)arg1;
    edx = t4;
L_102f6024:;
E_102f6024:;
    *out_eax = (uint32_t)edi + 0x10u;
    t5 = (XI_AT(-28) D3DX_jpeg_get_large((uintptr_t)arg1, (uint32_t)edi + 0x10u));
    if (t5 != 0)
    {
        esi = (uintptr_t)t5;
    }
    else
    {
        ecx = (uint32_t)edi + 0x10u;
        esi = (uintptr_t)t5;
    E_102f6036:;
        D3DX_out_of_memory((struct o_102ed1f4_t3 **)arg1, 4u);
    }
E_102f6041:;
    ((struct o_102f5fd5_v68 *)ebx)->f_48 = (uint32_t)(((uint32_t)edi + ((struct o_102f5fd5_v68 *)ebx)->f_48) + 0x10u);
    t6 = ((struct o_102f5fd5_v68 *)ebx)->a_38[(int32_t)((uint32_t)arg2)];
    ((struct o_102f5fd5_v73 *)esi)->f_8 = 0u;
    ((struct o_102f5fd5_v73 *)esi)->f_4 = edi;
    ((struct o_102f5fd5_v73 *)esi)->f_0 = t6;
    ((struct o_102f5fd5_v68 *)ebx)->a_38[(int32_t)((uint32_t)arg2)] = (uintptr_t)((struct o_102f5fd5_v73 *)esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)(&((struct o_102f5fd5_v73 *)esi)->p_10);
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_alloc_large(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) D3DX_alloc_large(((a0) == 0x102f5fecu ? 1u : (a0) == 0x102f5ff6u ? 2u : (a0) == 0x102f5ffdu ? 3u : (a0) == 0x102f6004u ? 4u : (a0) == 0x102f600bu ? 5u : (a0) == 0x102f6010u ? 6u : (a0) == 0x102f6024u ? 7u : (a0) == 0x102f6036u ? 8u : (a0) == 0x102f6041u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_102f5fd5_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102f5fd5_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10093720_v43 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
