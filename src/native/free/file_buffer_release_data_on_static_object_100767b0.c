/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100767b0 */
#define XI_TYPED
#include "file_buffer_release_data_on_static_object_100767b0.h"

/* not converted yet: file_buffer_release_data */
#ifdef XI_JUDGE32
#include "file_buffer_release_data_10257b40.h"
#ifdef XI_STACK
#define file_buffer_release_data(sp, a0, a2, a3, a4, a5) (file_buffer_release_data)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define file_buffer_release_data(sp, a0, a2, a3, a4, a5) (file_buffer_release_data)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void file_buffer_release_data(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define file_buffer_release_data(sp, ...) (file_buffer_release_data)(__VA_ARGS__)
#endif
uint32_t file_buffer_release_data_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_1047d220);
    return (file_buffer_release_data(0, (uintptr_t)(&g_1047d220), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return 0u;
}

#undef file_buffer_release_data

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_buffer_release_data_on_static_object(a0, a1, a2, a3) (XI_SP(a1) file_buffer_release_data_on_static_object((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
