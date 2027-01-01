/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e7c0 */
#define XI_TYPED
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "FDtHistNode_deleting_dtor_1010e8b0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: GNHeap_free_filled */
#ifdef XI_JUDGE32
#include "GNHeap_free_filled_10108600.h"
#ifdef XI_STACK
#define GNHeap_free_filled(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(GNHeap_free_filled)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define GNHeap_free_filled(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(GNHeap_free_filled)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t GNHeap_free_filled(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNHeap_free_filled(sp, ...) (GNHeap_free_filled)(__VA_ARGS__)
#endif
/* not converted yet: FDtHist_free_head_node */
#ifdef XI_JUDGE32
#include "FDtHist_free_head_node_1010e370.h"
#ifdef XI_STACK
#define FDtHist_free_head_node(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(FDtHist_free_head_node)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define FDtHist_free_head_node(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(FDtHist_free_head_node)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t FDtHist_free_head_node(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtHist_free_head_node(sp, ...) (FDtHist_free_head_node)(__VA_ARGS__)
#endif
void FDtHist_unlink_all_nodes(uint32_t pnx_entry, struct o_1010e7c0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1010e7c0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1010e7c0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e7d3;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e7e7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e7ee;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e7f7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e800;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e81c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e835;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e83c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e849;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e850;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e857;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e85e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e86e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e875;
        case 15:
            eax = (*out_eax);
            self = ((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e882;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e88f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1010e89f;
        default:
            break;
    }
E_1010e7c0:;
    if (self->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = self->f_0;
    E_1010e7d3:;
        t1 = ((struct o_1010e530_v264 *)esi)->f_20;
        ((struct o_1010e530_v264 *)esi)->f_8 = (void *)c_10332e88;
        ((struct o_1010afc0_v1 *)t1)->f_8 = 0u;
        if (((struct o_1010e530_v264 *)esi)->f_c_1 != 0u)
        {
            eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010e530_v264 *)esi)->f_c_1;
        }
        else
        {
        E_1010e7e7:;
            if (((struct o_100013c0_v172 *)esi)->f_18 == 0u)
            {
                eax = ((struct o_100013c0_v172 *)esi)->f_18;
                goto L_1010e7f7;
            }
            eax = ((struct o_100013c0_v172 *)esi)->f_18;
        L_1010e7ee:;
        E_1010e7ee:;
            ((struct o_1006ae30_v97 *)eax)->f_0 = 0u;
            if (((struct o_1006ae30_v97 *)eax)->f_8 != 0u)
            {
                eax = ((struct o_1006ae30_v97 *)eax)->f_8;
                goto L_1010e7ee;
            }
            eax = ((struct o_1006ae30_v97 *)eax)->f_8;
        }
    L_1010e7f7:;
    E_1010e7f7:;
        if (((struct o_100013c0_v172 *)esi)->f_18 == 0u)
        {
            edx = in_edx;
            goto L_1010e81c;
        }
        edx = in_edx;
        edi = ((struct o_100013c0_v172 *)esi)->f_18;
    L_1010e800:;
    E_1010e800:;
        t2 = ((struct o_100030c0_v5 *)edi)->f_8;
        ((struct o_100030c0_v5 *)edi)->f_8 = 0u;
        *out_ebx = 0u;
        *out_ebp = t2;
        t3 = XI_CALL_AT(-20, (uintptr_t)c_1010e730, 0x7u, (uintptr_t)eax, (uintptr_t)((struct o_100030c0_v5 *)edi), (uintptr_t)edx, 0u);
        t4 = (uintptr_t)((struct o_1010e7c0_1 *)(*out_ecx));
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = GNHeap_free_filled(-20, 0x0u, (uintptr_t)((struct o_100030c0_v5 *)edi), 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t7 = (*out_edx);
        if (t2 != 0u)
        {
            eax = t6;
            edx = t7;
            edi = t2;
            goto L_1010e800;
        }
        eax = t6;
        edx = t7;
    L_1010e81c:;
    E_1010e81c:;
        ((struct o_1010e7c0_v152 *)esi)->f_18 = (uintptr_t)(&((struct o_1010e7c0_v152 *)esi)->f_1c);
        ((struct o_1010e7c0_v152 *)esi)->f_20 = (uintptr_t)(&((struct o_1010e7c0_v152 *)esi)->p_10);
        ((struct o_1010e7c0_v152 *)esi)->f_e = (uint16_t)0u;
        ((struct o_1010e7c0_v152 *)esi)->f_18 = 0u;
        if (((struct o_1010e7c0_v152 *)esi)->f_1c == 0u)
        {
            ebp = (uintptr_t)(&((struct o_1010e7c0_v152 *)esi)->p_10);
            edi = (uintptr_t)(&((struct o_1010e7c0_v152 *)esi)->f_1c);
        }
        else
        {
            ecx = ((struct o_1010e7c0_v152 *)esi)->f_1c;
            ebp = (uintptr_t)(&((struct o_1010e7c0_v152 *)esi)->p_10);
            edi = (uintptr_t)(&((struct o_1010e7c0_v152 *)esi)->f_1c);
        E_1010e835:;
            *out_eax = eax;
            *out_edx = edx;
            t8 = ((XI_AT(-28) FDtHistNode_deleting_dtor(ecx, 1u, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    E_1010e83c:;
        t10 = ((struct o_1006ae30_v97 *)edi)->f_8;
        ((struct o_1006ae30_v97 *)edi)->f_0 = 0xefefefefu;
        if (t10 != 0u)
        {
            ecx = t10;
        E_1010e849:;
            *out_ebx = 0u;
            *out_ebp = ebp;
            t11 = FDtHist_free_head_node(-28, 0x0u, (uintptr_t)((struct o_10002760_0 *)ecx), 1u, eax, edi, edx, esi, edi, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    E_1010e850:;
        if (((struct o_100013c0_t3 *)ebp)->f_0 != 0u)
        {
            ecx = ((struct o_100013c0_t3 *)ebp)->f_0;
        E_1010e857:;
            *out_eax = eax;
            *out_edx = edx;
            t13 = ((XI_AT(-28) FDtHistNode_deleting_dtor(ecx, 1u, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
    E_1010e85e:;
        t15 = ((struct o_1006ae30_v97 *)ebp)->f_8;
        ((struct o_1006ae30_v97 *)ebp)->f_0 = 0xefefefefu;
        if (t15 == 0u)
        {
            ecx = t15;
        }
        else
        {
            ecx = t15;
        E_1010e86e:;
            *out_ebx = 0u;
            *out_ebp = in_ebp;
            t16 = FDtHist_free_head_node(-20, 0x0u, (uintptr_t)((struct o_10002760_0 *)ecx), 1u, eax, edi, edx, esi, edi, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t17 = (uint32_t)(*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
        }
    E_1010e875:;
        *out_eax = eax;
        t19 = (uint32_t)(XI_AT(-20) operator_delete(esi, out_eax, out_ecx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
E_1010e882:;
    t21 = self->f_8;
    self->f_0 = 0xefefefefu;
    if (t21 != 0)
    {
        esi = t21;
    E_1010e88f:;
        *out_ebp = in_ebp;
        t22 = ((XI_AT(-16) FDtHist_unlink_all_nodes(0u, (struct o_1010e7c0_1 *)((struct o_100215c0_9 *)esi), eax, ebp, in_ebx, edi, edx, (uintptr_t)((struct o_100215c0_9 *)esi), ebp, edi, (uintptr_t)((struct o_100215c0_9 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        GNHeap_free_filled(-12, 0x0u, (uintptr_t)((struct o_100215c0_9 *)esi), 0u, (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }
E_1010e89f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef GNHeap_free_filled
#undef FDtHist_free_head_node
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_unlink_all_nodes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FDtHist_unlink_all_nodes(((a0) == 0x1010e7d3u ? 1u : (a0) == 0x1010e7e7u ? 2u : (a0) == 0x1010e7eeu ? 3u : (a0) == 0x1010e7f7u ? 4u : (a0) == 0x1010e800u ? 5u : (a0) == 0x1010e81cu ? 6u : (a0) == 0x1010e835u ? 7u : (a0) == 0x1010e83cu ? 8u : (a0) == 0x1010e849u ? 9u : (a0) == 0x1010e850u ? 10u : (a0) == 0x1010e857u ? 11u : (a0) == 0x1010e85eu ? 12u : (a0) == 0x1010e86eu ? 13u : (a0) == 0x1010e875u ? 14u : (a0) == 0x1010e882u ? 15u : (a0) == 0x1010e88fu ? 16u : (a0) == 0x1010e89fu ? 17u : 0u), (struct o_1010e7c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
