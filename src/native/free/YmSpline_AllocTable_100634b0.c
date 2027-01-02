/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100634b0 */
#define XI_TYPED
#include "YmSpline_AllocTable_100634b0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmSpline_ReleaseTable_10063550.h"

void YmSpline_AllocTable(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    t1 = YmSpline_ReleaseTable((struct o_10063550_0 *)param_1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    ((struct o_100634b0_0 *)param_1)->f_24 = (uint8_t)((uint8_t)param_4);
    t3 = param_2 + (((uint8_t)param_4) != 0u);
    ((struct o_100634b0_0 *)param_1)->f_4 = t3;
    ((struct o_100634b0_0 *)param_1)->f_25 = (uint8_t)((uint8_t)param_5);
    edx = ((uint8_t)param_4) != 0u;
    ebx = 0u;
    ebp = param_1 + 0xcu;
    edi = (uint32_t)t3 + 2u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_100634e1:;
    if (((uint32_t)param_3 & (1u << (ebx & 0x1fu))) == 0u)
    {
        ecx = param_3;
    }
    else
    {
        eax = 1u << (ebx & 0x1fu);
        t4 = (uint32_t)(XI_AT(-28) Mem_AllocObject(param_3, edi * 4u, 4u, edi * 4u, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        *((uint32_t *)ebp) = (uint32_t)eax;
    }
    if (((int32_t)(ebx + 1u)) < 3)
    {
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        cf = (ebx + 1u) < 3u;
        pf = PARITY((uint8_t)(ebx - 2u));
        zf = ebx == 2u;
        sf = ((int32_t)(ebx - 2u)) < 0;
        of = (((ebx + 1u) ^ 3u) & ((ebx + 1u) ^ (ebx - 2u))) >> 0x1fu;
        ebx = ebx + 1u;
        goto L_100634e1;
    }
    t7 = (edi * 4u) - 4u;
    t8 = (uint32_t)(XI_AT(-28) Mem_AllocObject(ecx, t7, 4u, edx, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    t11 = (edi << 6u) - 0xb4u;
    ((struct o_100634b0_0 *)param_1)->f_18 = eax;
    t12 = (uint32_t)(XI_AT(-36) Mem_AllocObject(ecx, t11, 4u, edx, out_ecx, out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
    ((struct o_100634b0_0 *)param_1)->f_20 = eax;
    ((struct o_100634b0_0 *)param_1)->f_1c = (uint32_t)((uint32_t)eax + 0xcu);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_AllocTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YmSpline_AllocTable((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
