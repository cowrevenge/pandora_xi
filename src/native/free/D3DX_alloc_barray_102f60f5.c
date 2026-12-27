/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f60f5 */
#define XI_TYPED
#include "D3DX_alloc_barray_102f60f5.h"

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
uintptr_t D3DX_alloc_barray(uint32_t pnx_entry, struct o_102f6063_1 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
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
    uintptr_t t10;
    uintptr_t *t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f611a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f6129;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f6130;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f6132;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f6152;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f615a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f615c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f6178;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f617a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f6187;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14;
            in_esi = l_10;
            in_ebx = l_c;
            *out_ebp = l_4;
            *out_ebx = l_c;
            *out_edi = l_14;
            *out_esi = l_10;
            goto E_102f618b;
        default:
            break;
    }
E_102f60f5:;
    t1 = xi_divu(0x3b9ac9f0u, arg3 << 7u);
    t2 = xi_modu(0x3b9ac9f0u, arg3 << 7u);
    if (((int32_t)t1) > 0)
    {
        ecx = arg3 << 7u;
        edx = t2;
        esi = t1;
        edi = (uintptr_t)arg1->f_4;
    }
    else
    {
        edx = t2;
        esi = t1;
        edi = (uintptr_t)arg1->f_4;
    E_102f611a:;
        arg1->f_0->f_14 = 0x45u;
        *out_edx = (uint32_t)edx;
        *out_eax = XI_CALL_AT(-20, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)((uint32_t)(arg3 << 7u))), (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t3;
    }
E_102f6129:;
    if (((int32_t)esi) < ((int32_t)arg_0x10))
    {
        ebx = arg_0x10;
    }
    else
    {
        ebx = arg_0x10;
    E_102f6130:;
        esi = ebx;
    }
E_102f6132:;
    ((struct o_10265010_v86 *)edi)->f_4c = esi;
    *out_eax = (uint32_t)ebx << 2u;
    t4 = ((uintptr_t *)D3DX_alloc_small(-36, 0x0u, ecx, (uintptr_t)arg1, arg2, (uint32_t)ebx << 2u, edx, esi, ebx, (uintptr_t)((struct o_10265010_v86 *)edi), esi, arg2, (uint32_t)ebx << 2u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    arg_0x10 = (uintptr_t)t4;
    if (ebx == 0)
    {
        goto L_102f618b;
    }
    ecx = t5;
    edx = t6;
    edi = 0u;
L_102f6152:;
E_102f6152:;
    if ((uint32_t)esi >= ((uint32_t)ebx - (uint32_t)edi))
    {
        eax = (uint32_t)ebx - (uint32_t)edi;
    E_102f615a:;
        esi = eax;
    }
E_102f615c:;
    t7 = ((uint32_t)esi * arg3) * 0x80u;
    *out_eax = t7;
    *out_ecx = ecx;
    t8 = ((uint32_t)D3DX_alloc_large(-36, 0x0u, (*out_ecx), (uintptr_t)arg1, arg2, t7, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (esi == 0)
    {
        ecx = t9;
        edx = t10;
    }
    else
    {
        eax = t8;
    E_102f6178:;
        ecx = esi;
    L_102f617a:;
    E_102f617a:;
        t11 = ((uintptr_t *)arg_0x10);
        t11[(int32_t)((uint32_t)edi)] = eax;
        if (ecx != 1u)
        {
            eax = (arg3 * 0x80u) + (uint32_t)eax;
            ecx = (uint32_t)ecx - 1u;
            edi = (uint32_t)edi + 1u;
            goto L_102f617a;
        }
        ecx = (uint32_t)ecx - 1u;
        edx = (uintptr_t)t11;
        edi = (uint32_t)edi + 1u;
    }
E_102f6187:;
    if ((uint32_t)edi < (uint32_t)ebx)
    {
        goto L_102f6152;
    }
L_102f618b:;
E_102f618b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)((uintptr_t *)arg_0x10);
    return eax;
}

#undef D3DX_alloc_small
#undef D3DX_alloc_large
#undef l_10
#undef l_14
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_alloc_barray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_alloc_barray(((a0) == 0x102f611au ? 1u : (a0) == 0x102f6129u ? 2u : (a0) == 0x102f6130u ? 3u : (a0) == 0x102f6132u ? 4u : (a0) == 0x102f6152u ? 5u : (a0) == 0x102f615au ? 6u : (a0) == 0x102f615cu ? 7u : (a0) == 0x102f6178u ? 8u : (a0) == 0x102f617au ? 9u : (a0) == 0x102f6187u ? 10u : (a0) == 0x102f618bu ? 11u : 0u), (struct o_102f6063_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
