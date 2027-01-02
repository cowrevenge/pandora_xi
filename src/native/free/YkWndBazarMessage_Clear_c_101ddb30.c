/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddb30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBazarMessage_Clear_c_101ddb30.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"
#include "cmd_chat_prepare_text_1018fb30.h"

uint32_t YkWndBazarMessage_Clear_c(struct o_101ddb30_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_101dd0b0_v15 *t1;
    struct o_100e3070_v95 **t2;
    uintptr_t t3;
    uint32_t t4;
    if (self->f_8 == 0u)
    {
        goto L_101ddb3c;
    }
    eax = self->f_8;
    return eax & 0xffffff00u;
L_101ddb3c:;
    if (((int32_t)arg2) < 0)
    {
        eax = arg2;
    }
    else
    {
        if (((int32_t)arg2) >= 3)
        {
            eax = arg2;
        }
        else
        {
            t1 = (struct o_101dd0b0_v15 *)(((unsigned char *)self + XI_BY(0x110, 0x114) + ((int32_t)arg2) * XI_BY(41, 45)));
            *out_edx = arg2 * 5u;
            FsHistory_do_GetCharLength((uintptr_t)(((unsigned char *)self + ((int32_t)arg2) * XI_BY(1, 5))), arg1, (uintptr_t)t1, 0x29u, 0u, (*out_edx), &pnx_callee_eax);
            t2 = ((struct o_100e3070_v95 **)(*out_ecx));
            t3 = (*out_edx);
            t4 = (uint32_t)cmd_chat_prepare_text((uintptr_t)t2, (uintptr_t)t1, (*out_edx), (uintptr_t)t1, out_ecx, out_edx);
            eax = t4;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_Clear_c(a0, a1, a2, a3, a4, a5) YkWndBazarMessage_Clear_c((struct o_101ddb30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
