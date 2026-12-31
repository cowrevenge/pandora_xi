/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245c00 */
#define XI_TYPED
#include "LobbyThread_IsSystemState1_10245c00.h"

/* not converted yet: task_wait */
#ifdef XI_JUDGE32
#include "task_wait_10039590.h"
#ifdef XI_STACK
#define task_wait(sp, a0, a2) ((uintptr_t)(uint32_t)(task_wait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2)))
#else
#define task_wait(sp, a0, a2) ((uintptr_t)(uint32_t)(task_wait)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t task_wait(uintptr_t, uintptr_t);
#define task_wait(sp, ...) (task_wait)(__VA_ARGS__)
#endif
void LobbyThread_IsSystemState1(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)g_10669098;
    *out_eax = task_wait(-64, (uintptr_t)((struct o_100108b0_v22 *)(*out_ecx)), 1u);
    return;
}

#undef task_wait

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_IsSystemState1(a0, a1, a2) LobbyThread_IsSystemState1((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
