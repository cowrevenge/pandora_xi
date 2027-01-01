/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f61f4 */
#define XI_TYPED
#include "D3DX_request_virt_barray_102f61f4.h"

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
uintptr_t D3DX_request_virt_barray(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_102f61f4_5 *arg1, uintptr_t arg2, uint32_t arg3, struct o_102f5ed9_13 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102f61f4_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102ed879_v159 *t1;
    struct o_102f5ed9_13 *t2;
    uint32_t t3;
    struct o_102f61f4_v54 *t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102f61f4_16 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6208;
        case 2:
            eax = (uintptr_t)((struct o_102f61f4_16 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f621b;
        case 3:
            eax = (uintptr_t)((struct o_102f61f4_16 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f621c;
        case 4:
            eax = (uintptr_t)((struct o_102f61f4_16 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102f6225;
        default:
            break;
    }
    if (arg2 == 1u)
    {
        eax = (uintptr_t)in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)arg1->f_4;
    }
    else
    {
        esi = (uintptr_t)arg1->f_4;
    E_102f6208:;
        arg1->f_0->f_14 = 0xcu;
        arg1->f_0->f_18 = arg2;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = in_edx;
        t1 = arg1->f_0;
        t2 = (struct o_102f5ed9_13 *)((struct o_102f5ed9_13 *)(XI_CALL_AT(-16, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1)));
        t3 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t2;
        edx = t3;
    E_102f621b:;
        ecx = (uintptr_t)arg1;
    }
E_102f621c:;
    *out_eax = (uintptr_t)((struct o_102f5ed9_13 *)eax);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_102f5ed9_13 *)(*out_eax));
        t4 = ((struct o_102f61f4_v54 *)D3DX_alloc_small(-32, 0x0u, ecx, (uintptr_t)arg1, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), arg2, 0x78u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
E_102f6225:;
    ((struct o_102f61f4_v56 *)eax)->f_0 = 0u;
    ((struct o_102f61f4_v56 *)eax)->f_4 = arg5;
    ((struct o_102f61f4_v56 *)eax)->f_8 = arg4;
    ((struct o_102f61f4_v56 *)eax)->f_c = arg6;
    ((struct o_102f61f4_v56 *)eax)->f_22 = (uint8_t)0u;
    ((struct o_102f61f4_v56 *)eax)->f_20 = (uint8_t)((uint8_t)arg3);
    t6 = ((struct o_102f61f4_v66 *)esi)->f_44;
    ((struct o_102f61f4_v56 *)eax)->f_24 = t6;
    ((struct o_102f61f4_v66 *)esi)->f_44 = (uintptr_t)((struct o_102f61f4_v56 *)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return (uintptr_t)((struct o_102f61f4_v56 *)eax);
}

#undef D3DX_alloc_small
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_request_virt_barray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) D3DX_request_virt_barray(((a0) == 0x102f6208u ? 1u : (a0) == 0x102f621bu ? 2u : (a0) == 0x102f621cu ? 3u : (a0) == 0x102f6225u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_102f61f4_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_102f5ed9_13 *)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (struct o_102f61f4_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
