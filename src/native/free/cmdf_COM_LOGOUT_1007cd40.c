/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007cd40 */
#define XI_TYPED
#include "cmdf_COM_LOGOUT_1007cd40.h"

/* not converted yet: send_0x0E7_reqlogout */
#ifdef XI_JUDGE32
#include "send_0x0E7_reqlogout_1007cd60.h"
#ifdef XI_STACK
#define send_0x0E7_reqlogout(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(send_0x0E7_reqlogout)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define send_0x0E7_reqlogout(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(send_0x0E7_reqlogout)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t send_0x0E7_reqlogout(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define send_0x0E7_reqlogout(sp, ...) (send_0x0E7_reqlogout)(__VA_ARGS__)
#endif

void cmdf_COM_LOGOUT(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;

    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;

    *out_eax = send_0x0E7_reqlogout(-20, 0x0u, *out_edx, *out_ecx, param_3,
                                    (uintptr_t)in_edi, *out_edx,
                                    (uintptr_t)in_esi, (uintptr_t)in_esi,
                                    out_eax, &pnx_callee_ecx, &pnx_callee_edi,
                                    out_edx, &pnx_callee_esi);
    return;
}

#undef send_0x0E7_reqlogout

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_LOGOUT(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) cmdf_COM_LOGOUT((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))