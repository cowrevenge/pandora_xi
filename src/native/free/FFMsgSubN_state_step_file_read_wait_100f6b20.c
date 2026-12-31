/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6b20 */
#define XI_TYPED
#include "FFMsgSubN_state_step_file_read_wait_100f6b20.h"

/* not converted yet: FFMsg_MsgOperation_fileRead */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_fileRead_100f40c0.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_fileRead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_fileRead)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define FFMsg_MsgOperation_fileRead(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_fileRead)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_fileRead(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FFMsg_MsgOperation_fileRead(sp, ...) (FFMsg_MsgOperation_fileRead)(__VA_ARGS__)
#endif
void FFMsgSubN_state_step_file_read_wait(struct o_100f6b20_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = ((uint32_t)FFMsg_MsgOperation_fileRead(-12, 0x0u, (uintptr_t)((struct o_100f6b20_0 *)(*out_ecx)), (*out_eax), 0u, (*out_edx), in_esi, in_sf, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (*out_eax), 0u));
    return;
}

#undef FFMsg_MsgOperation_fileRead

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubN_state_step_file_read_wait(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FFMsgSubN_state_step_file_read_wait((struct o_100f6b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
