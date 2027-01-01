/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1d20 */
#define XI_TYPED
#include "FFPMsg_Ctrl_DoProc_100f1d20.h"
#include "FFMsg_MsgOperation_IsAbortable_100f2c40.h"

/* not converted yet: FFMsg_MsgOperation_AbortStep */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_AbortStep_100f2b80.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_AbortStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (FFMsg_MsgOperation_AbortStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define FFMsg_MsgOperation_AbortStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (FFMsg_MsgOperation_AbortStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void FFMsg_MsgOperation_AbortStep(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_AbortStep(sp, ...) (FFMsg_MsgOperation_AbortStep)(__VA_ARGS__)
#endif
/* not converted yet: FFMsg_MsgOperation_DoStep */
#ifdef XI_JUDGE32
#include "FFMsg_MsgOperation_DoStep_100f2c80.h"
#ifdef XI_STACK
#define FFMsg_MsgOperation_DoStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_DoStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define FFMsg_MsgOperation_DoStep(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(FFMsg_MsgOperation_DoStep)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t FFMsg_MsgOperation_DoStep(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFMsg_MsgOperation_DoStep(sp, ...) (FFMsg_MsgOperation_DoStep)(__VA_ARGS__)
#endif
uint32_t FFPMsg_Ctrl_DoProc(struct o_100f1d20_0 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_28 == 0)
    {
        eax = self->f_28;
        edx = in_edx;
    }
    else
    {
        eax = self->f_28;
        if (self->f_24 == 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = self->f_24;
            if (eax == ecx)
            {
                edx = in_edx;
            }
            else
            {
                if (((struct o_100f1d20_v7 *)ecx)->f_1058 == 0u)
                {
                    edx = in_edx;
                }
                else
                {
                    {
                        pnx_callee_eax = (*out_eax);
                        t1 = FFMsg_MsgOperation_DoStep(-12, 0x0u, ecx, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    }
                    t2 = (*out_edx);
                    eax = t1;
                    edx = t2;
                }
            }
        }
    }
    if (self->f_7 != 0u)
    {
        ecx = self->f_28;
        goto L_100f1de6;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_7;
    ecx = self->f_28;
    if (ecx == 0)
    {
        goto L_100f1d9e;
    }
    if (ecx != self->f_24)
    {
        eax = self->f_24;
        goto L_100f1d6d;
    }
    eax = self->f_24;
    if (((struct o_100f1d20_v7 *)eax)->f_1058 != 0u)
    {
        goto L_100f1e5a;
    }
L_100f1d6d:;
    if (ecx == 0)
    {
        goto L_100f1d9e;
    }
    if (ecx == self->f_24)
    {
        goto L_100f1d9e;
    }
    if (ecx == (uintptr_t)self->f_20)
    {
        goto L_100f1d9e;
    }
    *out_edx = edx;
    t3 = (XI_AT(-8) FFMsg_MsgOperation_IsAbortable((struct o_100f2c40_0 *)ecx, eax, &pnx_callee_eax));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100f1d9e;
    }
    eax = t3;
    edx = t4;
    if (self->f_6 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_6;
        goto L_100f1d9e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_6;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t5 = (FFMsg_MsgOperation_AbortStep(-8, 0x0u, self->f_28, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    self->f_28 = 0u;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100f1d9e:;
    if (self->f_28 != 0)
    {
        ecx = self->f_28;
        goto L_100f1dcd;
    }
    ecx = self->f_28;
    if (self->f_24 == 0)
    {
        eax = self->f_24;
        goto L_100f1dc5;
    }
    eax = self->f_24;
    if (((struct o_100f1d20_v7 *)eax)->f_1058 == ((uint16_t)ecx))
    {
        goto L_100f1dc5;
    }
    self->f_28 = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((uint32_t)FFMsg_MsgOperation_DoStep(-12, 0x0u, eax, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return (t6 & 0xffffff00u) | 1u;
L_100f1dc5:;
    if (ecx == 0)
    {
        goto L_100f1e61;
    }
L_100f1dcd:;
    if (((struct o_100f1d20_v86 *)ecx)->f_1058 == 0u)
    {
        goto L_100f1e61;
    }
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((uint32_t)FFMsg_MsgOperation_DoStep(-12, 0x0u, (uintptr_t)((struct o_100f1d20_v86 *)ecx), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return (t7 & 0xffffff00u) | 1u;
L_100f1de6:;
    if (ecx == 0)
    {
        goto L_100f1df4;
    }
    if (((struct o_100f1d20_v32 *)ecx)->f_1058 != 0u)
    {
        goto L_100f1e5a;
    }
L_100f1df4:;
    if (self->f_24 == 0)
    {
        goto L_100f1e13;
    }
    ecx = self->f_24;
    if (((struct o_100f1d20_v7 *)ecx)->f_1058 == 0u)
    {
        goto L_100f1e13;
    }
    self->f_28 = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((uint32_t)FFMsg_MsgOperation_DoStep(-12, 0x0u, ecx, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return (t8 & 0xffffff00u) | 1u;
L_100f1e13:;
    if (self->f_20 == 0)
    {
        goto L_100f1e32;
    }
    ecx = (uintptr_t)self->f_20;
    if (((struct o_100f1d20_v127 *)ecx)->f_1058 == 0u)
    {
        goto L_100f1e32;
    }
    self->f_28 = (uintptr_t)((struct o_100f1d20_v127 *)ecx);
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((uint32_t)FFMsg_MsgOperation_DoStep(-12, 0x0u, (uintptr_t)((struct o_100f1d20_v127 *)ecx), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return (t9 & 0xffffff00u) | 1u;
L_100f1e32:;
    t10 = self->f_1c;
    t11 = self->f_1c;
    self->f_28 = t10;
    if (t11 == 0)
    {
        eax = t10;
        goto L_100f1e61;
    }
L_100f1e3c:;
    if (((struct o_100f1d20_v32 *)self->f_28)->f_1058 != 0u)
    {
        goto L_100f1e57;
    }
    eax = self->f_28;
    t12 = ((struct o_100f1d20_v32 *)eax)->f_4;
    t13 = ((struct o_100f1d20_v32 *)eax)->f_4;
    self->f_28 = t12;
    if (t13 != 0)
    {
        goto L_100f1e3c;
    }
    eax = t12;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f1e57:;
    ecx = self->f_28;
L_100f1e5a:;
    {
        pnx_callee_eax = (*out_eax);
        t14 = FFMsg_MsgOperation_DoStep(-12, 0x0u, (uintptr_t)((struct o_100f1c40_13 *)ecx), 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t14;
L_100f1e61:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef FFMsg_MsgOperation_AbortStep
#undef FFMsg_MsgOperation_DoStep

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_DoProc(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) FFPMsg_Ctrl_DoProc((struct o_100f1d20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
