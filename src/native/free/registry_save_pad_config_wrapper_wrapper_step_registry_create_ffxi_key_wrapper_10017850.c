/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017850 */
#define XI_TYPED
#include "registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper_10017850.h"
#include "InitApplicationDefaults_100178b0.h"
#include "registry_create_ffxi_key_wrapper_10018e50.h"

/* not converted yet: Shader_do__snprintf_a */
#ifdef XI_JUDGE32
#include "Shader_do__snprintf_a_100179e0.h"
#ifdef XI_STACK
#define Shader_do__snprintf_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(Shader_do__snprintf_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define Shader_do__snprintf_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(Shader_do__snprintf_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t Shader_do__snprintf_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Shader_do__snprintf_a(sp, ...) (Shader_do__snprintf_a)(__VA_ARGS__)
#endif
void registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper(uintptr_t param_1, struct o_10017850_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10017520_4 *)(*out_ecx));
    uint8_t uVar1;
    *out_eax = ((XI_AT(-8) registry_create_ffxi_key_wrapper((struct o_10018e50_0 *)((struct o_10017520_4 *)(*out_ecx)), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    ((struct o_10017850_0 *)param_1)->f_0 = (uintptr_t)c_10329f24;
    ((struct o_10017850_0 *)param_1)->f_18 = (uint8_t)0;
    *out_eax = (InitApplicationDefaults(), 0u);
    uVar1 = ((uint32_t)Shader_do__snprintf_a(-8, (uintptr_t)in_esi, 0u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    ((struct o_10017850_0 *)param_1)->f_18 = (uint8_t)uVar1;
    *out_eax = param_1;
    return;
}

#undef Shader_do__snprintf_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) registry_save_pad_config_wrapper_wrapper_step_registry_create_ffxi_key_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10017850_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
