/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112000 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112000_10112000.h"
#include "FDtQuestionNode_wraps_free_10112240.h"
#include "FDtQuestionNode_wraps_free_a_10112150.h"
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
uintptr_t FDtSelectionNode_fn_10112000(uint32_t pnx_entry, struct o_10112000_1 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10112000_1 *machine_ebp, struct o_10112000_9 *machine_edi, struct o_10112000_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_10111f10_v117 *t2;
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
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10112000_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1011201b;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10112000_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10112022;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10112000_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_1011202b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_10112033;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_1011203f;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_10112048;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_10112055;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_1011205c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_1011206b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_10112084;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_1011208d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_1011209a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_101120aa;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_101120b1;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_101120ba;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_101120c7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_101120d7;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_101120de;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10112000_1 *)(*out_ecx));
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
            goto E_101120e7;
        default:
            break;
    }
    t1 = self->f_18;
    self->f_0 = (uintptr_t)c_10332ed8;
    t1->f_8 = 0u;
    if (self->f_4 == 0u)
    {
    E_1011201b:;
        if (self->f_10 == 0)
        {
            goto L_1011202b;
        }
        eax = (uintptr_t)self->f_10;
    L_10112022:;
    E_10112022:;
        ((struct o_10110ca0_v206 *)eax)->f_0 = 0u;
        if (((struct o_10110ca0_v206 *)eax)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_10110ca0_v206 *)eax)->f_8;
            goto L_10112022;
        }
    }
L_1011202b:;
E_1011202b:;
    if (self->f_10 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1011206b;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)self->f_10;
L_10112033:;
E_10112033:;
    t2 = ((struct o_10112000_v109 *)esi)->f_8;
    ((struct o_10112000_v109 *)esi)->f_8 = 0;
    if (((struct o_10112000_v109 *)esi)->f_0 == 0)
    {
        eax = ((struct o_10112000_v109 *)esi)->f_0;
        edi = (uintptr_t)t2;
    }
    else
    {
        eax = ((struct o_10112000_v109 *)esi)->f_0;
        edi = (uintptr_t)t2;
    E_1011203f:;
        *out_eax = eax;
        t3 = (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10112048:;
    t5 = ((struct o_10111f10_v127 *)esi)->f_8;
    ((struct o_10111f10_v127 *)esi)->f_0 = 0xefefefefu;
    if (t5 == 0)
    {
        ecx = t5;
    }
    else
    {
        ecx = t5;
    E_10112055:;
        *out_ebx = 0u;
        *out_edi = edi;
        *out_ebp = (uintptr_t)self;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (uint32_t)(XI_AT(-24) FDtQuestionNode_wraps_free(0u, (struct o_1006ae30_v97 *)ecx, 1u, edx, (*out_esi), (struct o_1006ae30_v97 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_1011205c:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        GNHeap_free_filled(-24, 0x0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((struct o_10112000_9 *)edi) != 0)
    {
        ecx = t9;
        edx = t10;
        esi = (uintptr_t)((struct o_10112000_9 *)edi);
        goto L_10112033;
    }
    ecx = t9;
    edx = t10;
L_1011206b:;
E_1011206b:;
    self->f_10 = (struct o_10112000_12 *)(&self->f_14);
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
    E_10112084:;
        *out_eax = eax;
        t11 = (XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_1011208d:;
    self->f_14 = 0xefefefefu;
    if (self->f_1c != 0)
    {
        esi = (uintptr_t)self->f_1c;
    E_1011209a:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)(&self->f_8);
        *out_ebp = (uintptr_t)self;
        *out_eax = eax;
        t14 = ((XI_AT(-20) FDtQuestionNode_wraps_free_a((struct o_10112150_0 *)((struct o_10112000_12 *)esi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-24, 0x0u, (uintptr_t)((struct o_10112000_12 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        ecx = t17;
        edx = t18;
    }
E_101120aa:;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
    E_101120b1:;
        *out_eax = eax;
        t19 = (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t20 = (uint32_t)(*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_101120ba:;
    self->f_8 = 0xefefefefu;
    if (self->f_10 != 0)
    {
        edi = (uintptr_t)self->f_10;
    E_101120c7:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_10112000_12 *)edi);
        *out_ebp = (uintptr_t)self;
        *out_eax = eax;
        t22 = ((XI_AT(-16) FDtQuestionNode_wraps_free_a((struct o_10112150_0 *)((struct o_10112000_12 *)edi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        {
            pnx_callee_eax = (*out_eax);
            t25 = GNHeap_free_filled(-20, 0x0u, (uintptr_t)((struct o_10112000_12 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    }
E_101120d7:;
    if (arg1 & 1u)
    {
    E_101120de:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-20, 0x0u, (uintptr_t)self, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t28 = (*out_edx);
        edx = t28;
    }
E_101120e7:;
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
#define FDtSelectionNode_fn_10112000(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FDtSelectionNode_fn_10112000(((a0) == 0x1011201bu ? 1u : (a0) == 0x10112022u ? 2u : (a0) == 0x1011202bu ? 3u : (a0) == 0x10112033u ? 4u : (a0) == 0x1011203fu ? 5u : (a0) == 0x10112048u ? 6u : (a0) == 0x10112055u ? 7u : (a0) == 0x1011205cu ? 8u : (a0) == 0x1011206bu ? 9u : (a0) == 0x10112084u ? 10u : (a0) == 0x1011208du ? 11u : (a0) == 0x1011209au ? 12u : (a0) == 0x101120aau ? 13u : (a0) == 0x101120b1u ? 14u : (a0) == 0x101120bau ? 15u : (a0) == 0x101120c7u ? 16u : (a0) == 0x101120d7u ? 17u : (a0) == 0x101120deu ? 18u : (a0) == 0x101120e7u ? 19u : 0u), (struct o_10112000_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10112000_1 *)(uintptr_t)(a8), (struct o_10112000_9 *)(uintptr_t)(a9), (struct o_10112000_9 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
