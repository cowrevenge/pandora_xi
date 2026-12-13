/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102add50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_102add50.h"
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_102adea0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqshCurves_in_file_sqshCurves(uint32_t sp0, uint32_t *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t obj = 0u;
    uint32_t table = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
const unsigned char *prologue_esp = pnx_sp0 + (-16);
    obj = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 52u))));
    if (obj == 0u)
    {
        xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)(prologue_esp));
        (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(prologue_esp) - 12u));
        (sq_debug_printf(0x103beaa4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)(prologue_esp));
        return in_eax;
    }

    const uint32_t vtx = xi_ld32(XI_PTR(unsigned char *, obj) + (20));
    if (vtx == 0u)
    {
        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
        (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(prologue_esp) - 12u));
        (sq_debug_printf(0x103beaa4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)(prologue_esp));
        return in_eax;
    }

    if ((int32_t)arg1 < 0 || (int32_t)arg1 >= (int32_t)(*(uint32_t *)((char *)(arg0) + 68u)))
    {
        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
        (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(prologue_esp) - 12u));
        (sq_debug_printf(0x103bf140u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)(prologue_esp));
        return in_eax;
    }

    if (arg3 == 0u)
    {
        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
        (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(prologue_esp) - 12u));
        (sq_debug_printf(0x103bf1b4u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)(prologue_esp));
        return in_eax;
    }

    const uint32_t ctrl = xi_ld32(XI_PTR(unsigned char *, obj) + (84));
    if (ctrl == 0u)
    {
        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
        (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(prologue_esp) - 12u));
        (sq_debug_printf(0x103bf050u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)(prologue_esp));
        return in_eax;
    }
    table = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(arg0) + 72u))));
    const uint32_t count = xi_ld32(XI_PTR(unsigned char *, table + arg1 * 4u));

    if ((int32_t)count < 4)
    {
        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
        (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(prologue_esp) - 12u));
        (sq_debug_printf(0x103bf188u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);

        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)(prologue_esp));
        return in_eax;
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

    xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
    (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(storage, count, idx2, arg3, 0u, 0u, storage, count, idx2, arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    xi_st32(pnx_sp0 + (16), (uint32_t)(uintptr_t)(prologue_esp));
    return in_eax;
    return 0u;
}
