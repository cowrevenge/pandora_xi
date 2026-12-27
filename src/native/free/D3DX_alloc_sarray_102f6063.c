/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6063 */
#define XI_TYPED
#include "D3DX_alloc_sarray_102f6063.h"

/* not converted yet: D3DX_alloc_small */
#ifdef XI_JUDGE32
#include "D3DX_alloc_small_102f5ed9.h"
#ifdef XI_STACK
#define D3DX_alloc_small(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DX_alloc_small)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define D3DX_alloc_small(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(D3DX_alloc_small)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t D3DX_alloc_small(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_alloc_small(sp, ...) (D3DX_alloc_small)(__VA_ARGS__)
#endif
/* not converted yet: D3DX_alloc_large */
#ifdef XI_JUDGE32
#include "D3DX_alloc_large_102f5fd5.h"
#ifdef XI_STACK
#define D3DX_alloc_large(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(D3DX_alloc_large)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define D3DX_alloc_large(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(D3DX_alloc_large)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t D3DX_alloc_large(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_alloc_large(sp, ...) (D3DX_alloc_large)(__VA_ARGS__)
#endif
uintptr_t D3DX_alloc_sarray(uint32_t pnx_entry, struct o_102f6063_1 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t *t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f607f;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f608e;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f6095;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f6097;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60b7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60bf;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60c1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60da;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60dc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60e9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            in_ebx = l_8;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_8;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_102f60ed;
        default:
            break;
    }
E_102f6063:;
    t1 = xi_divu(0x3b9ac9f0u, arg3);
    t2 = xi_modu(0x3b9ac9f0u, arg3);
    if (((int32_t)t1) > 0)
    {
        edx = t2;
        esi = t1;
        edi = (uintptr_t)arg1->f_4;
    }
    else
    {
        edx = t2;
        esi = t1;
        edi = (uintptr_t)arg1->f_4;
    E_102f607f:;
        arg1->f_0->f_14 = 0x45u;
        *out_edx = (uint32_t)edx;
        *out_eax = XI_CALL_AT(-16, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
E_102f608e:;
    if (((int32_t)esi) < ((int32_t)arg_0x10))
    {
        ebx = arg_0x10;
    }
    else
    {
        ebx = arg_0x10;
    E_102f6095:;
        esi = ebx;
    }
E_102f6097:;
    ((struct o_10265010_v86 *)edi)->f_4c = esi;
    *out_eax = (uint32_t)ebx << 2u;
    t4 = ((uintptr_t *)D3DX_alloc_small(-32, 0x0u, (uintptr_t)arg1, (uintptr_t)arg1, arg2, (uint32_t)ebx << 2u, edx, esi, ebx, (uintptr_t)((struct o_10265010_v86 *)edi), esi, arg2, (uint32_t)ebx << 2u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    arg_0x10 = (uintptr_t)t4;
    if (ebx == 0)
    {
        goto L_102f60ed;
    }
    ecx = t5;
    edx = t6;
    edi = 0u;
L_102f60b7:;
E_102f60b7:;
    if ((uint32_t)esi >= ((uint32_t)ebx - (uint32_t)edi))
    {
        eax = (uint32_t)ebx - (uint32_t)edi;
    E_102f60bf:;
        esi = eax;
    }
E_102f60c1:;
    *out_eax = (uint32_t)esi * arg3;
    *out_ecx = ecx;
    t7 = ((uint32_t)D3DX_alloc_large(-32, 0x0u, (*out_ecx), (uintptr_t)arg1, arg2, (uint32_t)esi * arg3, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (esi == 0)
    {
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
    E_102f60da:;
        ecx = esi;
    L_102f60dc:;
    E_102f60dc:;
        t10 = ((uintptr_t *)arg_0x10);
        t10[(int32_t)((uint32_t)edi)] = eax;
        if (ecx != 1u)
        {
            eax = arg3 + (uint32_t)eax;
            ecx = (uint32_t)ecx - 1u;
            edi = (uint32_t)edi + 1u;
            goto L_102f60dc;
        }
        ecx = (uint32_t)ecx - 1u;
        edx = (uintptr_t)t10;
        edi = (uint32_t)edi + 1u;
    }
E_102f60e9:;
    if ((uint32_t)edi < (uint32_t)ebx)
    {
        goto L_102f60b7;
    }
L_102f60ed:;
E_102f60ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)((uintptr_t *)arg_0x10);
    return eax;
}

#undef D3DX_alloc_small
#undef D3DX_alloc_large
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_alloc_sarray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_alloc_sarray(((a0) == 0x102f607fu ? 1u : (a0) == 0x102f608eu ? 2u : (a0) == 0x102f6095u ? 3u : (a0) == 0x102f6097u ? 4u : (a0) == 0x102f60b7u ? 5u : (a0) == 0x102f60bfu ? 6u : (a0) == 0x102f60c1u ? 7u : (a0) == 0x102f60dau ? 8u : (a0) == 0x102f60dcu ? 9u : (a0) == 0x102f60e9u ? 10u : (a0) == 0x102f60edu ? 11u : 0u), (struct o_102f6063_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
