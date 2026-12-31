/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50.h"
#include "MenuPanelsSubC_do_game_get_global_indirect_a_shared_step_1022f0f0.h"
#include "MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step_102333f0.h"

uint32_t MenuPanelsSubD_do_free_buffers_a_shared_step(unsigned char *self, uint32_t arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
/*
     * Stack layout at entry:
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]     return address
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]   arg1
     *
     * push ecx:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))] = (uint32_t)(uintptr_t)(self)
     *
     * eax = [ecx + 0x6c]
     * ecx = &(uint32_t)(uintptr_t)(self) = (uint32_t)(pnx_sp0_src + (uint32_t)(-4))
     * edx = &arg1 = (uint32_t)(pnx_sp0_src + (uint32_t)(4))
     *
     * push ecx:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-8))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-8))] = &(uint32_t)(uintptr_t)(self)
     *
     * mov ecx, [esp+0xc]
     *   ecx = [(uint32_t)(pnx_sp0_src + (uint32_t)(4))] = arg1
     *
     * push edx:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-12))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-12))] = &arg1
     *
     * push 0x100:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-16))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-16))] = 0x100
     *
     * push eax:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-20))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-20))] = v6c
     *
     * push ecx:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-24))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-24))] = arg1
     */

    const uint32_t v6c = xi_ld32(self + (108));

    /*
     * First callee:
     *   ecx = ((v6c + (v6c*9)*4) * 4) + 0x10668380
     *       = v6c*148 + 0x10668380
     *
     * It is a thiscall/stdcall-like function ending in ret 4.
     * It receives one stack argument: arg1.
     */
    const uint32_t mul9 = v6c + v6c * 8u;
    const uint32_t mul37 = v6c + mul9 * 4u;
    const uint32_t this1 = mul37 * 4u + 0x10668380u;

    const uint32_t r1 = MenuPanelsSubC_do_game_get_global_indirect_a_shared_step(XI_CAST(unsigned char *, this1), arg1);

    /*
     * After the first callee returns with ret 4, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)).
     *
     * push eax:
     *   esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-24))
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-24))] = r1
     *
     * Remaining stack before the second call:
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-24))] = r1
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-20))] = v6c
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-16))] = 0x100
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-12))] = &arg1
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-8))]  = &(uint32_t)(uintptr_t)(self)
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))]  = (uint32_t)(uintptr_t)(self)
     *
     * The second callee is cdecl and ends in a bare ret.
     * Its five arguments, from lowest to highest stack address, are:
     *   r1, v6c, 0x100, &arg1, &(uint32_t)(uintptr_t)(self).
     *
     * The self word at [(uint32_t)(pnx_sp0_src + (uint32_t)(-4))] is leftover from the initial push ecx and is
     * popped by the final add esp, 0x18.
     */
    (MenuPanelsSubD_do_do_game_get_global_indirect_f_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), r1, v6c, 0x100u, (pnx_sp0_src - 0x1cu)), 0u);

    /*
     * After the second callee returns, esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)).
     *
     * mov ecx, [esp+0x1c]
     *   ecx = [(uint32_t)(pnx_sp0_src + (uint32_t)(4))] = arg1
     *
     * mov eax, [ecx*4 + 0x1047fca8]
     *   eax = table[arg1]
     *
     * mov ecx, [esp+0x14]
     *   ecx = [(uint32_t)(pnx_sp0_src + (uint32_t)(-12))] = &arg1
     */
    const uint32_t table_val = xi_ld32(XI_PTR(unsigned char *, 0x1047fca8u + arg1 * 4u));
    const uint32_t mask = xi_ld32(pnx_sp0 + (-12));

    const uint32_t and_val = table_val & mask;

    /*
     * neg eax / sbb eax, eax / neg eax
     *
     * This normalizes and_val to 0 if zero, or 1 if non-zero.
     */
    return (and_val != 0u) ? 1u : 0u;
    return eax;
}
