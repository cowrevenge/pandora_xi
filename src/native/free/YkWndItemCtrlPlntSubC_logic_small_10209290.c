/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209290 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_logic_small_10209290.h"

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
uint32_t YkWndItemCtrlPlntSubC_logic_small(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t self = 0u;
    uint32_t v_eax;
    if (((uint8_t)arg1) == 0u)
    {
        v_eax = (eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_102092a5;
    }
    v_eax = (eax & 0xffffff00u) | ((uint8_t)arg1);
    arg1 = 0x1200u;
    return ((uint32_t)send_do_send_0x102_extended_job_a(0, arg0, arg1, 0u, v_eax, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx));
L_102092a5:;
    return v_eax;
}

#undef send_do_send_0x102_extended_job_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_logic_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndItemCtrlPlntSubC_logic_small((a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
