/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103121bf */
#define XI_TYPED
#include "fn_103121bf_103121bf.h"
#include "free_fread_lk_103121ee_103121ee.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_103121bf(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = self;
    t1 = (uint32_t)(XI_AT(-16) free_lock_file_103171ad(param_4, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    {
        *out_ecx = ecx;
        t4 = (XI_AT(-32) free_fread_lk_103121ee(0u, param_2, param_3, 0u, (*out_eax), reg_ebx, reg_edi, edx, reg_esi, (struct x_menu_conf1 *)reg_ebx, reg_edi, (struct o_103121ee_11 *)reg_esi, param_1, param_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    (XI_AT(-36) free_unlock_file_103171ff(0u, param_4, edx, &pnx_callee_eax, out_edx));
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    esi = eax;
    reg_esi = in_esi;
    reg_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103121bf(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) fn_103121bf((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
