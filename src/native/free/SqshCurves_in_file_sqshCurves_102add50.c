/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102add50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_102add50.h"
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_102adea0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqshCurves_in_file_sqshCurves(uint32_t *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t obj = 0u;
    uint32_t table = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
const unsigned char *prologue_esp = pnx_sp0 + (-16);
    obj = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 52u))));
    if (obj == 0u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x1cu;
        return (*out_eax);
    }

    const uint32_t vtx = xi_ld32(XI_PTR(unsigned char *, obj) + (20));
    if (vtx == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x1cu;
        return (*out_eax);
    }

    if ((int32_t)arg1 < 0 || (int32_t)arg1 >= (int32_t)(*(uint32_t *)((char *)(arg0) + 68u)))
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = (uint32_t)(uintptr_t)(sq_debug_printf(0x103bf140u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx));

        pnx_esp = pnx_sp0_src - 0x1cu;
        return (*out_eax);
    }

    if (arg3 == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103bf1b4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x1cu;
        return (*out_eax);
    }

    const uint32_t ctrl = xi_ld32(XI_PTR(unsigned char *, obj) + (84));
    if (ctrl == 0u)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103bf050u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x1cu;
        return (*out_eax);
    }

    table = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 72u))));
    const uint32_t count = xi_ld32(XI_PTR(unsigned char *, table + arg1 * 4u));

    if ((int32_t)count < 4)
    {
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = sq_debug_printf(0x103bf188u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);

        pnx_esp = pnx_sp0_src - 0x1cu;
        return (*out_eax);
    }

    uint32_t sum = 0u;
    if ((int32_t)arg1 > 0)
    {
        uint32_t ptr = table;
        uint32_t n = arg1;
        while (n != 0u)
        {
            sum += xi_ld32(XI_PTR(unsigned char *, ptr) + (0));
            ptr += 4u;
            --n;
        }
    }

    const uint32_t storage = ctrl + sum * 12u;
    const uint32_t idx2 = arg2 + 2u;

    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(storage, count, idx2, arg3, (pnx_esp - 0x14u), storage, count, idx2, arg3, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (*out_eax));

    pnx_esp = pnx_sp0_src - 0x10u;
    return (*out_eax);
    return 0u;
}
