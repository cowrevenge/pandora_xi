/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111e20 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10111e20_10111e20.h"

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
/* not converted yet: FDtLink_wraps_free_a */
#ifdef XI_JUDGE32
#include "FDtLink_wraps_free_a_101120f0.h"
#ifdef XI_STACK
#define FDtLink_wraps_free_a(sp, a0, a1, a2, a4, a5, a6) (FDtLink_wraps_free_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define FDtLink_wraps_free_a(sp, a0, a1, a2, a4, a5, a6) (FDtLink_wraps_free_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void FDtLink_wraps_free_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtLink_wraps_free_a(sp, ...) (FDtLink_wraps_free_a)(__VA_ARGS__)
#endif
/* not converted yet: FDtLink_wraps_free */
#ifdef XI_JUDGE32
#include "FDtLink_wraps_free_101121c0.h"
#ifdef XI_STACK
#define FDtLink_wraps_free(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(FDtLink_wraps_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define FDtLink_wraps_free(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(FDtLink_wraps_free)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t FDtLink_wraps_free(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtLink_wraps_free(sp, ...) (FDtLink_wraps_free)(__VA_ARGS__)
#endif
uintptr_t FDtSelectionNode_fn_10111e20(uint32_t pnx_entry, struct o_1010b790_1 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_1010b790_1 *machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111e3b;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111e42;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111e4b;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111e53;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111e5f;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111e65;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111e72;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111e79;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111e88;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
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
            goto E_10111ea1;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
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
            goto E_10111ea7;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111eb4;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10111ec4;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111ecb;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111ed1;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111ede;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111eee;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111ef5;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            goto E_10111efe;
        default:
            break;
    }
    t1 = self->f_18;
    self->f_0 = (uintptr_t)c_10332eb0;
    ((struct o_1010afc0_v1 *)t1)->f_8 = 0u;
    if (self->f_4_1 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | self->f_4_1;
    }
    else
    {
    E_10111e3b:;
        if (self->f_10 == 0)
        {
            eax = self->f_10;
            goto L_10111e4b;
        }
        eax = self->f_10;
    L_10111e42:;
    E_10111e42:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_10111e42;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_10111e4b:;
E_10111e4b:;
    if (self->f_10 == 0)
    {
        edx = in_edx;
        goto L_10111e88;
    }
    edx = in_edx;
    esi = self->f_10;
L_10111e53:;
E_10111e53:;
    t2 = ((struct o_1006ae30_v97 *)esi)->f_8;
    ((struct o_1006ae30_v97 *)esi)->f_8 = 0u;
    if (((struct o_1006ae30_v97 *)esi)->f_0 == 0u)
    {
        edi = t2;
    }
    else
    {
        ecx = ((struct o_1006ae30_v97 *)esi)->f_0;
        edi = t2;
    E_10111e5f:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t3 = *((uintptr_t *)ecx);
        t4 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t3)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_10111e65:;
    t6 = ((struct o_1006ae30_v97 *)esi)->f_8;
    ((struct o_1006ae30_v97 *)esi)->f_0 = 0xefefefefu;
    if (t6 == 0u)
    {
        ecx = t6;
    }
    else
    {
        ecx = t6;
    E_10111e72:;
        *out_ebx = 0u;
        *out_edi = (uint32_t)edi;
        *out_ebp = (uintptr_t)self;
        t7 = FDtLink_wraps_free(-24, ecx, 1u, eax, edx, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_10111e79:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = GNHeap_free_filled(-24, 0x0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t11 = (*out_edx);
    if (((uint32_t)edi) != 0u)
    {
        eax = t10;
        edx = t11;
        esi = (uint32_t)edi;
        goto L_10111e53;
    }
    eax = t10;
    edx = t11;
L_10111e88:;
E_10111e88:;
    self->f_10 = (uintptr_t)(&self->f_14);
    self->f_18 = (uintptr_t)(&self->f_8);
    self->f_6_2 = (uint16_t)0u;
    self->f_10 = 0u;
    if (self->f_14 != 0)
    {
        ecx = self->f_14;
    E_10111ea1:;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t12 = *((uintptr_t *)ecx);
        t13 = XI_CALL_AT(-16, (uintptr_t)((struct o_100013c0_t3 *)t12)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10111ea7:;
    self->f_14 = 0xefefefefu;
    if (self->f_1c != 0)
    {
        esi = self->f_1c;
    E_10111eb4:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)(&self->f_8);
        *out_ebp = (uintptr_t)self;
        t15 = (FDtLink_wraps_free_a(-20, (uintptr_t)((struct o_10110440_v214 *)esi), eax, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_edx = t17;
        {
            pnx_callee_eax = (*out_eax);
            t18 = GNHeap_free_filled(-24, 0x0u, (uintptr_t)((struct o_10110440_v214 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_10111ec4:;
    if (self->f_8 == 0)
    {
        ecx = self->f_8;
    }
    else
    {
        ecx = self->f_8;
    E_10111ecb:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t20 = *((uintptr_t *)ecx);
        t21 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_t3 *)t20)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    }
E_10111ed1:;
    self->f_8 = 0xefefefefu;
    if (self->f_10 != 0)
    {
        edi = self->f_10;
    E_10111ede:;
        *out_ebx = 0u;
        *out_edi = (uintptr_t)((struct o_10110440_v214 *)edi);
        *out_ebp = (uintptr_t)self;
        t24 = (FDtLink_wraps_free_a(-16, (uintptr_t)((struct o_10110440_v214 *)edi), eax, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_ecx = t25;
        *out_edx = t26;
        {
            pnx_callee_eax = (*out_eax);
            t27 = GNHeap_free_filled(-20, 0x0u, (uintptr_t)((struct o_10110440_v214 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_10111eee:;
    if (arg1 & 1u)
    {
    E_10111ef5:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-20, 0x0u, (uintptr_t)self, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t30 = (*out_edx);
        edx = t30;
    }
E_10111efe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef GNHeap_free_filled
#undef FDtLink_wraps_free_a
#undef FDtLink_wraps_free
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10111e20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) FDtSelectionNode_fn_10111e20(((a0) == 0x10111e3bu ? 1u : (a0) == 0x10111e42u ? 2u : (a0) == 0x10111e4bu ? 3u : (a0) == 0x10111e53u ? 4u : (a0) == 0x10111e5fu ? 5u : (a0) == 0x10111e65u ? 6u : (a0) == 0x10111e72u ? 7u : (a0) == 0x10111e79u ? 8u : (a0) == 0x10111e88u ? 9u : (a0) == 0x10111ea1u ? 10u : (a0) == 0x10111ea7u ? 11u : (a0) == 0x10111eb4u ? 12u : (a0) == 0x10111ec4u ? 13u : (a0) == 0x10111ecbu ? 14u : (a0) == 0x10111ed1u ? 15u : (a0) == 0x10111edeu ? 16u : (a0) == 0x10111eeeu ? 17u : (a0) == 0x10111ef5u ? 18u : (a0) == 0x10111efeu ? 19u : 0u), (struct o_1010b790_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1010b790_1 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
