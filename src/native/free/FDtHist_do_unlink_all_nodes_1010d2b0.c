/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d2b0 */
#define XI_TYPED
#include "FDtHist_do_unlink_all_nodes_1010d2b0.h"
#include "FDtHist_do_free_tail_node_1010d350.h"

/* not converted yet: FDtHist_unlink_all_nodes */
#ifdef XI_JUDGE32
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#ifdef XI_STACK
#define FDtHist_unlink_all_nodes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (FDtHist_unlink_all_nodes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define FDtHist_unlink_all_nodes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (FDtHist_unlink_all_nodes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void FDtHist_unlink_all_nodes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHist_unlink_all_nodes(sp, ...) (FDtHist_unlink_all_nodes)(__VA_ARGS__)
#endif
uintptr_t FDtHist_do_unlink_all_nodes(struct o_1010d2b0_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct o_1010d2b0_v4 *ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct x_menu_lnowin *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    eax = (uintptr_t)self->f_34;
    edx = 0u;
L_1010d2bd:;
    if (((struct o_1010d2b0_v0 *)eax)->f_4 == 0)
    {
        goto L_1010d2d4;
    }
    if (((struct o_1010d2b0_v0 *)eax)->f_8 == 0)
    {
        goto L_1010d2d4;
    }
    ecx = ((struct o_1010d2b0_v0 *)eax)->f_8;
    if (((uint16_t)edx) >= self->f_44)
    {
        goto L_1010d2d4;
    }
    eax = (uintptr_t)ecx;
    edx = (uint32_t)edx + 1u;
    goto L_1010d2bd;
L_1010d2d4:;
    self->f_44 = (uint16_t)((uint16_t)edx);
    if (((struct o_1010d2b0_v0 *)eax)->f_4 != 0)
    {
        if (((struct o_1010d2b0_v0 *)eax)->f_8 == 0)
        {
            eax = (uintptr_t)((struct o_1010d2b0_v0 *)eax)->f_8;
        }
        else
        {
            eax = (uintptr_t)((struct o_1010d2b0_v0 *)eax)->f_8;
            edi = (uintptr_t)((struct o_1010d2b0_v4 *)eax);
        L_1010d2e8:;
            if (((struct o_1010d2b0_v12 *)edi)->f_4 == 0)
            {
                goto L_1010d33e;
            }
            if (((struct o_1010d2b0_v12 *)edi)->f_8 == 0)
            {
                goto L_1010d33e;
            }
            *out_edx = edx;
            ((XI_AT(-24) FDtHist_do_free_tail_node((struct o_1010d350_0 *)self, (struct o_1010d350_1 *)((struct o_1010d2b0_v12 *)edi)->f_0, 0u, in_ebx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), 0u);
            t1 = (*out_edx);
            if (((struct o_1010d2b0_v12 *)edi)->f_4 == 0)
            {
                edx = t1;
                esi = (uintptr_t)((struct o_1010d2b0_v12 *)edi);
                edi = (uintptr_t)((struct o_1010d2b0_v12 *)edi)->f_8;
            }
            else
            {
                eax = (uintptr_t)((struct o_1010d2b0_v12 *)edi)->f_4;
                edx = t1;
                esi = (uintptr_t)((struct o_1010d2b0_v12 *)edi);
                edi = (uintptr_t)((struct o_1010d2b0_v12 *)edi)->f_8;
                t2 = (uintptr_t)((struct o_1010d2b0_v12 *)esi)->f_8;
                ((struct o_10028b90_0 *)eax)->f_8 = t2;
            }
            if (((struct o_1010d2b0_v33 *)esi)->f_8 == 0)
            {
                eax = (uintptr_t)((struct o_1010d2b0_v33 *)esi)->f_8;
            }
            else
            {
                eax = (uintptr_t)((struct o_1010d2b0_v33 *)esi)->f_8;
                t3 = ((struct o_1010d2b0_v33 *)esi)->f_4;
                ((struct o_1010d2b0_v37 *)eax)->f_4 = (struct o_10028b90_0 *)t3;
                edx = (uintptr_t)t3;
            }
            ((struct o_1010d2b0_v33 *)esi)->f_8 = 0;
            ((struct o_1010d2b0_v33 *)esi)->f_4 = 0;
            if (self->f_28 == 0u)
            {
                ((struct o_1010d2b0_v33 *)esi)->f_0 = 0u;
            }
            *out_edi = edi;
            *out_ebp = (uintptr_t)self;
            t4 = (FDtHist_unlink_all_nodes(-20, 0x0u, (uintptr_t)((struct o_1010d2b0_v33 *)esi), eax, in_ebp, in_ebx, edi, edx, (uintptr_t)((struct o_1010d2b0_v33 *)esi), in_ebp, edi, (uintptr_t)((struct o_1010d2b0_v33 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = XI_CALL_AT(-16, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1010d2b0_v33 *)esi));
            t8 = (*out_edx);
            self->f_2a = (uint16_t)((uint16_t)(self->f_2a - 1u));
            eax = t7;
            edx = t8;
            goto L_1010d2e8;
        }
    }
L_1010d33e:;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef FDtHist_unlink_all_nodes

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_do_unlink_all_nodes(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtHist_do_unlink_all_nodes((struct o_1010d2b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
