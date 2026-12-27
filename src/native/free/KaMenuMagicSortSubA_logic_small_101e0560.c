/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0560 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_logic_small_101e0560.h"

/* not converted yet: send_do_send_0x102_extended_job_a */
#ifdef XI_JUDGE32
#include "send_do_send_0x102_extended_job_a_100fd100.h"
#ifdef XI_STACK
#define send_do_send_0x102_extended_job_a(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(send_do_send_0x102_extended_job_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define send_do_send_0x102_extended_job_a(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(send_do_send_0x102_extended_job_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t send_do_send_0x102_extended_job_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define send_do_send_0x102_extended_job_a(sp, ...) (send_do_send_0x102_extended_job_a)(__VA_ARGS__)
#endif
uint32_t KaMenuMagicSortSubA_logic_small(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t arg_0x8, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (void)arg2;
    uint32_t b = arg_0x8;
    *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | (b & 0xFFu);
    if ((b & 0xFFu) == 0u)
    {
        return (uint32_t)(*out_eax);
    }
    arg_0x8 = 0x1000u;
    return ((uint32_t)send_do_send_0x102_extended_job_a(-12, arg1, 0x1000u, 0u, (uint32_t)(*out_eax), 0u, 0u, out_eax, &pnx_callee_ecx));
    return 0u;
}

#undef send_do_send_0x102_extended_job_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_logic_small(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KaMenuMagicSortSubA_logic_small((a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6)))
