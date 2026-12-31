/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5da8 */
#define XI_TYPED
#include "D3DX_consume_markers_102f5da8.h"
#include "D3DX_initial_setup_102f59ab.h"

/* not converted yet: D3DX_start_input_pass */
#ifdef XI_JUDGE32
#include "D3DX_start_input_pass_102f5d6e.h"
#ifdef XI_STACK
#define D3DX_start_input_pass(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (D3DX_start_input_pass)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define D3DX_start_input_pass(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (D3DX_start_input_pass)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void D3DX_start_input_pass(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_start_input_pass(sp, ...) (D3DX_start_input_pass)(__VA_ARGS__)
#endif
uintptr_t D3DX_consume_markers(void *self, struct o_102f5da8_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_102f5da8_v15 *edi;
    uint32_t edx;
    uintptr_t esi = in_esi;
    struct o_102f5da8_v6 *t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_101f2bb0_v457 *t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1->f_18c->f_11 == 0u)
    {
        edi = arg1->f_18c;
        *out_eax = (uintptr_t)arg1->f_190;
        *out_edx = in_edx;
        t1 = arg1->f_190;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        if (t2 == 1u)
        {
            eax = (uint32_t)t2 - 1u;
            edx = t3;
            ebp = t2;
            goto L_102f5e0a;
        }
        eax = (uint32_t)t2 - 1u;
        edx = t3;
        ebp = t2;
        if (((uint32_t)eax) != 1u)
        {
            goto L_102f5e34;
        }
        t4 = edi->f_14;
        edi->f_11 = (uint8_t)1u;
        if (((uint8_t)t4) == 0u)
        {
            goto L_102f5df9;
        }
        if (arg1->f_190->f_51 == 0u)
        {
            goto L_102f5e34;
        }
        arg1->f_0->f_14 = 0x3au;
        *out_edx = edx;
        XI_CALL_AT(-16, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg1);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    L_102f5e33:;
    L_102f5e34:;
        eax = ebp;
    }
    else
    {
        eax = 2u;
        edx = in_edx;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102f5df9:;
    if (((int32_t)arg1->f_84) > ((int32_t)arg1->f_7c))
    {
        esi = arg1->f_7c;
        arg1->f_84 = (uint32_t)esi;
    }
    goto L_102f5e34;
L_102f5e0a:;
    if (edi->f_14 == 0u)
    {
        goto L_102f5e19;
    }
    *out_esi = (uintptr_t)arg1;
    ((XI_AT(-20) D3DX_initial_setup((void *)arg1, edx, (struct o_102f59ab_2 *)esi, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t6 = (uint32_t)(*out_edx);
    edi->f_14 = (uint8_t)0u;
    edx = t6;
    goto L_102f5e34;
L_102f5e19:;
    if (edi->f_10 == 0u)
    {
        arg1->f_0->f_14 = 0x22u;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = edx;
        t7 = arg1->f_0;
        t8 = XI_CALL_AT(-16, (uintptr_t)t7->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg1);
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    (D3DX_start_input_pass(-40, (uintptr_t)arg1, (uintptr_t)arg1, in_ebx, edx, esi, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    t10 = (uint32_t)(*out_edx);
    edx = t10;
    goto L_102f5e33;
    return eax;
}

#undef D3DX_start_input_pass

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_consume_markers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DX_consume_markers((void *)(uintptr_t)(a0), (struct o_102f5da8_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
