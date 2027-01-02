/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af500 */
#define XI_TYPED
#include "FsSkb_OnRecvRequest_101af500.h"
#include "FsSkb_Close_101aeb80.h"
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"
#include "FsTextInput_isDialog_101b5c70.h"

uintptr_t FsSkb_OnRecvRequest(struct o_101af500_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 > 0x400u)
    {
        goto L_101af565;
    }
    if (arg1 == 0x400u)
    {
        goto L_101af56c;
    }
    if (arg1 == 4u)
    {
        goto L_101af54d;
    }
    if (arg1 != 8u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) FsSkb_FsSkb_is_window_open(&pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101af570;
    }
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (FsTextInput_isDialog((struct o_10122e30_v349 *)self->f_1c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_101af53e;
    }
    eax = t3;
    edx = t4;
    self->f_28 = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (XI_AT(-8) FsSkb_Close());
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5;
L_101af53e:;
    self->f_28 = (uint8_t)0u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) FsSkb_Close());
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
L_101af54d:;
    if (self->f_28 == 0u)
    {
        eax = (arg1 & 0xffffff00u) | self->f_28;
        edx = in_edx;
        goto L_101af570;
    }
    eax = (arg1 & 0xffffff00u) | self->f_28;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t9 = (XI_AT(-12) FsSkb_openSoftKeyboard((struct o_10096c90_v947 *)self, 0u, reg_ebx, reg_edi, reg_esi, 0u));
    t10 = (uint32_t)(*out_edx);
    self->f_28 = (uint8_t)0u;
    *out_edx = t10;
    return t9;
L_101af565:;
    if (arg1 != 0x2000u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101af570;
    }
L_101af56c:;
    self->f_28 = (uint8_t)0u;
    eax = arg1;
    edx = in_edx;
L_101af570:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_OnRecvRequest(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FsSkb_OnRecvRequest((struct o_101af500_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
