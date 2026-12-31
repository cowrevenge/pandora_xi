/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245620 */
#define XI_TYPED
#include "LobbyThread_Start_10245620.h"
#include "Mem_AllocDefault_1002c890.h"

/* not converted yet: CYyObject_Init */
#ifdef XI_JUDGE32
#include "CYyObject_Init_10039440.h"
#define CYyObject_Init(a0, a1, a2, a3) (CYyObject_Init)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CYyObject_Init(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sa_task_init */
#ifdef XI_JUDGE32
#include "sa_task_init_100394d0.h"
#ifdef XI_STACK
#define sa_task_init(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (sa_task_init)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define sa_task_init(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) (sa_task_init)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void sa_task_init(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sa_task_init(sp, ...) (sa_task_init)(__VA_ARGS__)
#endif
void LobbyThread_Start(uint32_t param_1, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t iVar1;
    iVar1 = (uint32_t)(XI_AT(-8) Mem_AllocDefault(44u, (*out_edx), &pnx_callee_ecx, out_edx));
    if (iVar1 == 0)
    {
        g_10669098 = 0;
    }
    else
    {
        g_10669098 = (CYyObject_Init((uintptr_t)((struct o_100108b0_v22 *)(*out_ecx)), out_eax, &pnx_callee_ecx, out_edx), ((struct o_100108b0_v22 *)(*out_eax)));
    }
    (sa_task_init(-16, 0x0u, (uintptr_t)((struct o_100108b0_v22 *)(*out_ecx)), 270816880u, 0u, 0u, (uintptr_t)((struct o_10245620_v8 *)(*out_eax)), in_edi, (*out_edx), in_esi, in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    g_106690a4 = 0;
    g_106690a8 = param_1;
    *out_eax = 0;
    return;
}

#undef CYyObject_Init
#undef sa_task_init

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_Start(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) LobbyThread_Start((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
