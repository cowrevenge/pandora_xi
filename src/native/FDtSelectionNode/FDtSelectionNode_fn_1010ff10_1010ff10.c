/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010ff10 */
#define XI_TYPED
#include "FDtSelectionNode_fn_1010ff10_1010ff10.h"
#include "FDtHistPathIter_wraps_free_10110070.h"
#include "FDtHistPathIter_wraps_free_a_10110000.h"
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
uintptr_t FDtSelectionNode_fn_1010ff10(uint32_t pnx_entry, struct o_1010ff10_1 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1010ff10_1 *machine_ebp, struct o_1010ff10_9 *machine_edi, struct o_1010ff10_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1006baf0_1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1010ff10_9 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1010ff10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ff2b;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1010ff10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ff32;
        case 3:
            eax = (*out_eax);
            self = ((struct o_1010ff10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ff3b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff43;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff4f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff58;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff65;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff6c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff7b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff94;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ff9d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ffaa;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1010ffba;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ffc1;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ffca;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ffd7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ffe7;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010ffee;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1010ff10_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1010fff7;
        default:
            break;
    }
    t1 = self->f_18;
    self->f_0 = (uintptr_t)c_10332e9c;
    t1->f_8 = 0u;
    if (self->f_4 == 0u)
    {
    E_1010ff2b:;
        if (self->f_10 == 0)
        {
            goto L_1010ff3b;
        }
        eax = (uintptr_t)self->f_10;
    L_1010ff32:;
    E_1010ff32:;
        ((struct o_1010ff10_v104 *)eax)->f_0 = 0u;
        if (((struct o_1010ff10_v104 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_1010ff10_v104 *)eax)->f_8;
            goto L_1010ff32;
        }
    }
L_1010ff3b:;
E_1010ff3b:;
    if (self->f_10 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1010ff7b;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)self->f_10;
L_1010ff43:;
E_1010ff43:;
    t2 = ((struct o_1010ff10_v109 *)esi)->f_8;
    ((struct o_1010ff10_v109 *)esi)->f_8 = 0;
    if (((struct o_1010ff10_v109 *)esi)->f_0 == 0)
    {
        eax = ((struct o_1010ff10_v109 *)esi)->f_0;
        edi = (uintptr_t)t2;
    }
    else
    {
        eax = ((struct o_1010ff10_v109 *)esi)->f_0;
        edi = (uintptr_t)t2;
    E_1010ff4f:;
        *out_eax = eax;
        t3 = (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_1010ff58:;
    t5 = ((struct o_1010ff10_v120 *)esi)->f_8;
    ((struct o_1010ff10_v120 *)esi)->f_0 = 0xefefefefu;
    if (t5 == 0)
    {
        ecx = t5;
    }
    else
    {
        ecx = t5;
    E_1010ff65:;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uintptr_t)self;
        *out_eax = eax;
        t6 = (XI_AT(-24) FDtHistPathIter_wraps_free((struct o_10110070_0 *)ecx, 1u, edx, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_1010ff6c:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        GNHeap_free_filled(-24, 0x0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((struct o_1010ff10_9 *)edi) != 0)
    {
        ecx = t9;
        edx = t10;
        esi = (uintptr_t)((struct o_1010ff10_9 *)edi);
        goto L_1010ff43;
    }
    ecx = t9;
    edx = t10;
L_1010ff7b:;
E_1010ff7b:;
    self->f_10 = (struct o_10065bd0_1 *)(&self->f_14);
    self->f_18 = (struct o_1006baf0_1 *)(&self->f_8);
    self->f_6 = (uint16_t)0u;
    self->f_10 = 0;
    if (self->f_14 == 0)
    {
        eax = self->f_14;
    }
    else
    {
        eax = self->f_14;
    E_1010ff94:;
        *out_eax = eax;
        t11 = (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_1010ff9d:;
    self->f_14 = 0xefefefefu;
    if (self->f_1c != 0)
    {
        esi = (uintptr_t)self->f_1c;
    E_1010ffaa:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)(&self->f_8);
        *out_ebp = (uintptr_t)self;
        *out_eax = eax;
        t14 = ((XI_AT(-20) FDtHistPathIter_wraps_free_a((struct o_10110000_0 *)((struct o_10065bd0_1 *)esi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-24, 0x0u, (uintptr_t)((struct o_10065bd0_1 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
E_1010ffba:;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
    E_1010ffc1:;
        *out_eax = eax;
        t19 = (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t20 = (uint32_t)(*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_1010ffca:;
    self->f_8 = 0xefefefefu;
    if (self->f_10 != 0)
    {
        edi = (uintptr_t)self->f_10;
    E_1010ffd7:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_10065bd0_1 *)edi);
        *out_ebp = (uintptr_t)self;
        *out_eax = eax;
        t22 = ((XI_AT(-16) FDtHistPathIter_wraps_free_a((struct o_10110000_0 *)((struct o_10065bd0_1 *)edi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        {
            pnx_callee_eax = (*out_eax);
            t25 = GNHeap_free_filled(-20, 0x0u, (uintptr_t)((struct o_10065bd0_1 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    }
E_1010ffe7:;
    if (arg1 & 1u)
    {
    E_1010ffee:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-20, 0x0u, (uintptr_t)self, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t28 = (*out_edx);
        edx = t28;
    }
E_1010fff7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef GNHeap_free_filled
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_1010ff10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FDtSelectionNode_fn_1010ff10(((a0) == 0x1010ff2bu ? 1u : (a0) == 0x1010ff32u ? 2u : (a0) == 0x1010ff3bu ? 3u : (a0) == 0x1010ff43u ? 4u : (a0) == 0x1010ff4fu ? 5u : (a0) == 0x1010ff58u ? 6u : (a0) == 0x1010ff65u ? 7u : (a0) == 0x1010ff6cu ? 8u : (a0) == 0x1010ff7bu ? 9u : (a0) == 0x1010ff94u ? 10u : (a0) == 0x1010ff9du ? 11u : (a0) == 0x1010ffaau ? 12u : (a0) == 0x1010ffbau ? 13u : (a0) == 0x1010ffc1u ? 14u : (a0) == 0x1010ffcau ? 15u : (a0) == 0x1010ffd7u ? 16u : (a0) == 0x1010ffe7u ? 17u : (a0) == 0x1010ffeeu ? 18u : (a0) == 0x1010fff7u ? 19u : 0u), (struct o_1010ff10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1010ff10_1 *)(uintptr_t)(a8), (struct o_1010ff10_9 *)(uintptr_t)(a9), (struct o_1010ff10_9 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
