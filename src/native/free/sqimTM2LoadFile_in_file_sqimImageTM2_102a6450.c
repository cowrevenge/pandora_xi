/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6450 */
#define XI_TYPED
#include "sqimTM2LoadFile_in_file_sqimImageTM2_102a6450.h"
#include "game_do_fread_10298a60.h"
#include "sqMemPoolAlloc_10275da0.h"

void sqimTM2LoadFile_in_file_sqimImageTM2(uintptr_t param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_10003710_t3 *eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10003710_t3 *esi;
    struct o_10003710_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int32_t)param_1) > 0)
    {
        goto L_102a645f;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_102a645f:;
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_10003710_t3 *)(XI_AT(-28) sqMemPoolAlloc(0u, 0x3f4u, 1u, param_1, (uintptr_t)(&g_103bde10), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = (uint32_t)t3;
    if (eax != 0)
    {
        esi = eax;
        goto L_102a647d;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_102a647d:;
    (XI_AT(-28) game_do_fread(param_2, (uintptr_t)esi, 1u, param_1, (*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile_in_file_sqimImageTM2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) sqimTM2LoadFile_in_file_sqimImageTM2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
