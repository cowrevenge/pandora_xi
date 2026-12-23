/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_DoProc_100f1d20.h"
#include "FFMsg_MsgOperation_AbortStep_100f2b80.h"
#include "FFMsg_MsgOperation_DoStep_100f2c80.h"
#include "FFMsg_MsgOperation_IsAbortable_100f2c40.h"

uint32_t FFPMsg_Ctrl_DoProc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (40)) == 0u)
    {
        eax = xi_ld32(self + (40));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (40));
        if (xi_ld32(self + (36)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(self + (36));
            if (eax == ecx)
            {
                edx = in_edx;
            }
            else
            {
                if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u)
                {
                    edx = in_edx;
                }
                else
                {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    t1 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t2 = (*out_edx);
                    eax = t1;
                    edx = t2;
                }
            }
        }
    }
    if (xi_ld8(self + (7)) != 0u)
    {
        ecx = xi_ld32(self + (40));
        goto L_100f1de6;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (7));
    ecx = xi_ld32(self + (40));
    if (ecx == 0u) goto L_100f1d9e;
    if (ecx != xi_ld32(self + (36)))
    {
        eax = xi_ld32(self + (36));
        goto L_100f1d6d;
    }
    eax = xi_ld32(self + (36));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4184)) != 0u) goto L_100f1e5a;
L_100f1d6d: ;
    if (ecx == 0u) goto L_100f1d9e;
    if (ecx == xi_ld32(self + (36))) goto L_100f1d9e;
    if (ecx == xi_ld32(self + (32))) goto L_100f1d9e;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = FFMsg_MsgOperation_IsAbortable(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), &pnx_callee_eax);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100f1d9e;
    }
    eax = t3;
    edx = t4;
    if (xi_ld8(self + (6)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
        goto L_100f1d9e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (FFMsg_MsgOperation_AbortStep(0u, XI_CAST(unsigned char *, xi_ld32(self + (40))), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(self + (40), (uint32_t)(0u));
    return (t5 & 0xffffff00u) | 1u;
L_100f1d9e: ;
    if (xi_ld32(self + (40)) != 0u)
    {
        ecx = xi_ld32(self + (40));
        goto L_100f1dcd;
    }
    ecx = xi_ld32(self + (40));
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
        goto L_100f1dc5;
    }
    eax = xi_ld32(self + (36));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4184)) == (uint16_t)ecx) goto L_100f1dc5;
    xi_st32(self + (40), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, eax), 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return (t6 & 0xffffff00u) | 1u;
L_100f1dc5: ;
    if (ecx == 0u) goto L_100f1e61;
L_100f1dcd: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1e61;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return (t7 & 0xffffff00u) | 1u;
L_100f1de6: ;
    if (ecx == 0u) goto L_100f1df4;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) != 0u) goto L_100f1e5a;
L_100f1df4: ;
    if (xi_ld32(self + (36)) == 0u) goto L_100f1e13;
    ecx = xi_ld32(self + (36));
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1e13;
    xi_st32(self + (40), (uint32_t)(ecx));
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return (t8 & 0xffffff00u) | 1u;
L_100f1e13: ;
    if (xi_ld32(self + (32)) == 0u) goto L_100f1e32;
    ecx = xi_ld32(self + (32));
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) == 0u) goto L_100f1e32;
    xi_st32(self + (40), (uint32_t)(ecx));
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return (t9 & 0xffffff00u) | 1u;
L_100f1e32: ;
    t10 = xi_ld32(self + (28));
    t11 = xi_ld32(self + (28));
    xi_st32(self + (40), (uint32_t)(t10));
    if (t11 == 0u)
    {
        eax = t10;
        goto L_100f1e61;
    }
L_100f1e3c: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (4184)) != 0u) goto L_100f1e57;
    eax = xi_ld32(self + (40));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(self + (40), (uint32_t)(t12));
    if (t13 != 0u) goto L_100f1e3c;
    eax = t12;
    return (eax & 0xffffff00u) | 1u;
L_100f1e57: ;
    ecx = xi_ld32(self + (40));
L_100f1e5a: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = FFMsg_MsgOperation_DoStep(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t14;
L_100f1e61: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
