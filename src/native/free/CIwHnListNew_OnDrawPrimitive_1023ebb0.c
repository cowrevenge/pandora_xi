/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ebb0 */
#define XI_TYPED
#include "CIwHnListNew_OnDrawPrimitive_1023ebb0.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
/* not converted yet: CIwHnListNew_OnDrawPrimitive_shared_step */
#ifdef XI_JUDGE32
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#ifdef XI_STACK
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CIwHnListNew_OnDrawPrimitive_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)(__VA_ARGS__)
#endif
void CIwHnListNew_OnDrawPrimitive(uint32_t pnx_entry, struct o_1023ebb0_1 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uint32_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    struct o_1012aa30_3 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_10;
            in_esi = l_c;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023ebdf;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_10;
            in_esi = l_c;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1023ebfa;
        default:
            break;
    }
E_1023ebb0:;
    l_c = in_esi;
    l_10 = in_edi;
    l_14 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = in_edx;
    t2 = (CTkMenuCtrlData_GetWindowLocate(-24, (uintptr_t)t1, (uintptr_t)(&l_8), 0u, (uintptr_t)(&l_8), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx), 0u);
    t3 = (*out_edx);
    if (self->f_18 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_1023ebdf:;
        l_14 = 0u;
        l_18 = (uintptr_t)(&l_8);
        l_1c = 0x3fu;
        l_20 = 8u;
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_8);
        *out_edx = edx;
        t4 = XI_CALL_AT(-24, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0x3fu);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        l_1c = t4;
        *out_edx = t6;
        t7 = (CIwHnListNew_OnDrawPrimitive_shared_step(-32, t4, (uintptr_t)(&l_8), 0u, 0u, 0u, 0u, edx, 0u, out_ecx, &pnx_callee_edi, out_edx, t4, (uintptr_t)(&l_8), 0u), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_1023ebfa:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef CIwHnListNew_OnDrawPrimitive_shared_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnListNew_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) CIwHnListNew_OnDrawPrimitive(((a0) == 0x1023ebdfu ? 1u : (a0) == 0x1023ebfau ? 2u : 0u), (struct o_1023ebb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
