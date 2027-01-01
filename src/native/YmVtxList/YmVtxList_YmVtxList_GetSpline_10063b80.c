/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063b80 */
#define XI_TYPED
#include "YmVtxList_YmVtxList_GetSpline_10063b80.h"
#include "CMoSpline_Construct_10063460.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmSpline_CalcTable_10063b50.h"

/* not converted yet: YmSpline_AllocTable */
#ifdef XI_JUDGE32
#include "YmSpline_AllocTable_100634b0.h"
#ifdef XI_STACK
#define YmSpline_AllocTable(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YmSpline_AllocTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmSpline_AllocTable(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YmSpline_AllocTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmSpline_AllocTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSpline_AllocTable(sp, ...) (YmSpline_AllocTable)(__VA_ARGS__)
#endif
/* not converted yet: CMoSpline_BuildSegmentTables */
#ifdef XI_JUDGE32
#include "CMoSpline_BuildSegmentTables_100635b0.h"
#ifdef XI_STACK
#define CMoSpline_BuildSegmentTables(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (CMoSpline_BuildSegmentTables)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define CMoSpline_BuildSegmentTables(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (CMoSpline_BuildSegmentTables)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void CMoSpline_BuildSegmentTables(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSpline_BuildSegmentTables(sp, ...) (CMoSpline_BuildSegmentTables)(__VA_ARGS__)
#endif
struct o_100639c0_0 *YmVtxList_YmVtxList_GetSpline(uint32_t pnx_entry, struct o_10063b80_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *machine_ebp, struct o_10001e70_v187 *machine_ebx, uintptr_t machine_edi, struct o_10063b80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001e70_v187 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10001e70_v187 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_10063b80_13 *t1;
    uint32_t t10;
    struct o_10063b80_v85 *t11;
    struct o_10063b80_v75 *t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_10063b80_v94 *t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100013c0_t3 *t8;
    struct o_10063b80_v75 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10063b80_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_8.f_0;
            goto E_10063b8f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_8.f_0;
            goto E_10063b9d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_8.f_0;
            goto E_10063ba6;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_8.f_0;
            goto E_10063ba8;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10063bdf;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10063c1a;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_esi = l_8.f_0;
            goto E_10063c25;
        default:
            break;
    }
    if (self->f_4 != 0)
    {
        edx = in_edx;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = self->f_4;
    E_10063b8f:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ((struct o_10063b80_13 *)(XI_AT(-16) Mem_AllocDefault(0x28u, (*out_edx), out_ecx, out_edx)));
        t2 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            edx = t2;
        E_10063ba6:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
        E_10063b9d:;
            *out_eax = eax;
            *out_edx = edx;
            t3 = CMoSpline_Construct((struct o_10063460_0 *)eax);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    E_10063ba8:;
        t5 = self->f_0;
        self->f_4 = (uintptr_t)((struct o_10063b80_13 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            (YmSpline_AllocTable(-40, (uintptr_t)((struct o_10063b80_13 *)eax), t5, 7u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_edx);
        t7 = ((struct o_n17924 *)self->f_4)->f_14 + 4u;
        if (((int32_t)self->f_0) <= 0)
        {
            eax = self->f_0;
            edx = t6;
            loc_4 = t7;
            goto L_10063c1a;
        }
        eax = self->f_0;
        edx = t6;
        ebx = (uint32_t)((struct o_n17924 *)self->f_4)->f_c + 4u;
        ebp = (uint32_t)((struct o_n17924 *)self->f_4)->f_10 + 4u;
        edi = 0u;
        loc_4 = t7;
    L_10063bdf:;
    E_10063bdf:;
        *out_eax = eax;
        t8 = ((struct o_100013c0_t3 *)YmSpline_CalcTable((struct o_10063b50_0 *)self, edi, out_edx));
        t9 = ((struct o_10063b80_v75 *)(*out_ecx));
        t10 = t8->f_0;
        *((uint32_t *)ebx) = t10;
        *out_edx = t10;
        t11 = ((struct o_10063b80_v85 *)YmSpline_CalcTable((struct o_10063b50_0 *)t9, edi, out_edx));
        t12 = ((struct o_10063b80_v75 *)(*out_ecx));
        t13 = (uint32_t)(*out_edx);
        t14 = t11->f_4;
        *((uintptr_t *)ebp) = t14;
        *out_eax = t14;
        *out_edx = t13;
        t15 = ((struct o_10063b80_v94 *)YmSpline_CalcTable((struct o_10063b50_0 *)t12, edi, out_edx));
        t16 = (uint32_t)(*out_edx);
        t17 = t15->f_8;
        *((uint32_t *)loc_4) = t17;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_0))
        {
            eax = self->f_0;
            edx = t16;
            ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
            ebp = (uintptr_t)(((uintptr_t *)ebp) + (1));
            edi = (uint32_t)edi + 1u;
            loc_4 = (uintptr_t)(((uint32_t *)loc_4) + (1));
            goto L_10063bdf;
        }
        eax = self->f_0;
        edx = t16;
        loc_4 = (uintptr_t)(((uint32_t *)loc_4) + (1));
    L_10063c1a:;
    E_10063c1a:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (CMoSpline_BuildSegmentTables(-24, 0x0u, self->f_4, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, (uint32_t)(*out_ebp), (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_edx);
        edx = t18;
    }
E_10063c25:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (struct o_100639c0_0 *)self->f_4;
}

#undef YmSpline_AllocTable
#undef CMoSpline_BuildSegmentTables
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVtxList_YmVtxList_GetSpline(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) YmVtxList_YmVtxList_GetSpline(((a0) == 0x10063b8fu ? 1u : (a0) == 0x10063b9du ? 2u : (a0) == 0x10063ba6u ? 3u : (a0) == 0x10063ba8u ? 4u : (a0) == 0x10063bdfu ? 5u : (a0) == 0x10063c1au ? 6u : (a0) == 0x10063c25u ? 7u : 0u), (struct o_10063b80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (struct o_10001e70_v187 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10063b80_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
