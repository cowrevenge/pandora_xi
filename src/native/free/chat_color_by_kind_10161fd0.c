/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161fd0 */
#define XI_TYPED
#include "chat_color_by_kind_10161fd0.h"

/* not converted yet: CTkMsgWinData_fn_10129d00 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_10129d00_10129d00.h"
#define CTkMsgWinData_fn_10129d00(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_10129d00)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CTkMsgWinData_fn_10129d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t chat_color_by_kind(void *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    if (((int32_t)((((uint32_t)((int16_t)((uint32_t)arg_0x4))) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu)))) >= 17)
    {
        eax = (((uint32_t)((int16_t)((uint32_t)arg_0x4))) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu));
        edx = (uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu);
        goto L_10161fe7;
    }
    eax = (((uint32_t)((int16_t)((uint32_t)arg_0x4))) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)arg_0x4)))) >> 0x1fu));
    return g_103353c8[(int32_t)((uint32_t)eax)];
L_10161fe7:;
    arg_0x4 = eax;
    *out_edx = edx;
    return CTkMsgWinData_fn_10129d00((uintptr_t)self, eax, edx, out_edx);
    return eax;
}

#undef CTkMsgWinData_fn_10129d00

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_color_by_kind(a0, a1, a2, a3) ((uint32_t)(uintptr_t)chat_color_by_kind((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
