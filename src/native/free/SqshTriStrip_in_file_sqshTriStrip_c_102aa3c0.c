/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa3c0 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_c_102aa3c0.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
uint32_t SqshTriStrip_in_file_sqshTriStrip_c(void *self, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10197a70_2 **)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10197a70_2 *a_4;
    a_4 = (struct o_10197a70_2 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_4 = in_esi;
    l_8 = in_edi;
    if (((struct o_102aa3c0_5 *)arg_0x4)->f_34 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)((struct o_102aa3c0_5 *)arg_0x4);
    }
    else
    {
        eax = ((struct o_102aa3c0_5 *)arg_0x4)->f_34;
        esi = (uintptr_t)((struct o_102aa3c0_5 *)arg_0x4);
        arg_0x4 = (uint32_t)eax;
        l_c = (uintptr_t)(&a_4);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        ((XI_AT(-16) SqVtx_in_file_sqVtx(&a_4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ((struct o_102aa3c0_5 *)esi)->f_34 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (((struct o_102aa3c0_v19 *)esi)->f_48 != 0u)
    {
        eax = ((struct o_102aa3c0_v19 *)esi)->f_48;
        l_c = 0x77u;
        l_10 = (uintptr_t)(&g_103be980);
        l_14 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103be980), 0x77u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ((struct o_102aa3c0_v19 *)esi)->f_48 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (((struct o_102aa3c0_v19 *)esi)->f_54 != 0u)
    {
        eax = ((struct o_102aa3c0_v19 *)esi)->f_54;
        l_c = 0x78u;
        l_10 = (uintptr_t)(&g_103be980);
        l_14 = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103be980), 0x78u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ((struct o_102aa3c0_v19 *)esi)->f_54 = 0u;
        ecx = t5;
        edx = t6;
    }
    if (((struct o_102aa3c0_v19 *)esi)->f_58 != 0u)
    {
        eax = ((struct o_102aa3c0_v19 *)esi)->f_58;
        l_c = 0x79u;
        l_10 = (uintptr_t)(&g_103be980);
        l_14 = eax;
        ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103be980), 0x79u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        ((struct o_102aa3c0_v19 *)esi)->f_58 = 0u;
    }
    return (uint32_t)eax;
}

#undef sqMemFree
#undef a_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqshTriStrip_in_file_sqshTriStrip_c((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
