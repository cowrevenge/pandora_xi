/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298e30 */
#define XI_TYPED
#include "Texture_CreateEntry_10298e30.h"
#include "Texture_in_file_sqgxAniso_1029c280.h"
#include "sqimImageNew_102984d0.h"
#include "sqrdTextureNew_10298b50.h"

struct o_10298e30_v72 *Texture_CreateEntry(void *self, uintptr_t arg4, struct o_10003640_1 *arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    struct o_10298cb0_v80 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10298dc0_v17 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sqimImageNew(0u, ebx, 0u, esi, out_eax, out_ecx, out_edx)), ((struct o_10298cb0_v80 *)(*out_eax)));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    t4 = ((XI_AT(-16) sqrdTextureNew(0u, ebx, 0u, esi, out_eax, out_ecx, out_edx)), ((struct o_10298dc0_v17 *)(*out_eax)));
    *out_eax = arg2;
    *out_edx = arg3;
    t5 = (XI_AT(-36) Texture_in_file_sqgxAniso(0u, ((void *)(*out_ecx)), arg1, arg2, arg3, arg4, (uintptr_t)arg5, edx, esi, in_fswx, in_ebp, ebx, (struct o_10003640_1 *)in_edi, esi, arg1, arg2, arg5, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (uint32_t)(*out_edx);
    t1->f_28 = t5;
    t1->f_1c = arg1;
    t1->f_20 = arg1;
    t1->f_24 = 4u;
    t4->f_1c = (uintptr_t)t1;
    if (g_103bbde0.f_0_1 == 0u)
    {
        ebx = (uintptr_t)t4;
    }
    else
    {
        eax = ((uint32_t)t5 & 0xffffff00u) | g_103bbde0.f_0_1;
        edx = t6;
        ebx = (uintptr_t)t4;
        esi = (uintptr_t)t1;
        t7 = ((struct o_10298cb0_v80 *)esi)->f_28;
        *out_esi = (uintptr_t)((struct o_10298cb0_v80 *)esi);
        *out_eax = eax;
        t8 = XI_CALL_AT(-12, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg1, (uintptr_t)4u, (uintptr_t)t7, (uintptr_t)0u);
        ((struct o_10298dc0_v17 *)ebx)->f_14 = t8;
    }
    t9 = (((struct o_10298dc0_v67 *)ebx)->f_20 & 0xffffff00u) | ((uint8_t)(((struct o_10298dc0_v67 *)ebx)->f_20 | 4u));
    ((struct o_10298dc0_v67 *)ebx)->f_20 = t9;
    *out_esi = in_esi;
    return (struct o_10298e30_v72 *)((struct o_10298dc0_v67 *)ebx);
    return (struct o_10298e30_v72 *)XI_NARROW(eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Texture_CreateEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a11) Texture_CreateEntry((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10003640_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
