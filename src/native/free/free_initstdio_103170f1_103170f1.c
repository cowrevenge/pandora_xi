/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103170f1 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_initstdio_103170f1_103170f1.h"
#include "fn_103175f0_103175f0.h"
#include "free_amsg_exit_1031680c_1031680c.h"

uintptr_t free_initstdio_103170f1(void *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_10317199_v38 **t1;
    uint32_t t2;
    struct o_10317199_v38 **t3;
    uintptr_t t4;
    if (g_109f9420 != 0)
    {
        eax = g_109f9420;
        goto L_10317105;
    }
    eax = 0x200u;
L_1031710b:;
    g_109f9420 = eax;
L_10317110:;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((struct o_10317199_v38 **)(XI_AT(-16) fn_103175f0(0u, self, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_edi, reg_esi, 4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (uint32_t)(*out_edx);
    g_109f8414 = (struct o_10317199_v82 *)t1;
    if (t1 == 0)
    {
        edx = t2;
        g_109f9420 = 0x14u;
        {
            pnx_callee_eax = reg_eax;
            t3 = ((struct o_10317199_v38 **)(XI_AT(-16) fn_103175f0(0u, (void *)(intptr_t)4u, 0x14u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_edi, reg_esi, 4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t4 = (*out_edx);
        g_109f8414 = (struct o_10317199_v82 *)t3;
        if (t3 == 0)
        {
            edx = t4;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-12) free_amsg_exit_1031680c(0u, (*out_ecx), 0x1au, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
            }
        }
    }
    eax = (uintptr_t)(&g_103d03a0);
    ecx = 0u;
L_1031714b:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_109f8414 + ((int32_t)ecx) * XI_BY(1, 5))) = (uint32_t)eax;
    if ((eax + 0x20u) < (uintptr_t)(&g_103d0620))
    {
        eax = eax + 0x20u;
        ecx = ecx + 4u;
        goto L_1031714b;
    }
    ecx = 0u;
    edx = (uintptr_t)(((struct o_103d03b0 *)&g_103d03a0.p_10));
L_10317168:;
    if ((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ecx) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)(ecx & 0x1fu)].a_0[0].f_0_4 == 0xffffffffu)
    {
        eax = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ecx) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)(ecx & 0x1fu)].a_0[0].f_0_4;
        goto L_10317188;
    }
    eax = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)ecx) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)(ecx & 0x1fu)].a_0[0].f_0_4;
    if (eax != 0)
    {
        goto L_1031718b;
    }
L_10317188:;
    ((struct o_1008a930_v1 *)edx)->f_0 = 0xffffffffu;
L_1031718b:;
    if ((uintptr_t)((((struct o_1008a930_v1 *)edx) + (1))) < (uintptr_t)(&g_103d0410))
    {
        ecx = ecx + 1u;
        edx = (uintptr_t)((((struct o_1008a930_v1 *)edx) + (1)));
        goto L_10317168;
    }
    edx = (uintptr_t)((((struct o_1008a930_v1 *)edx) + (1)));
    *out_edx = edx;
    return eax;
L_10317105:;
    if (((int32_t)eax) >= 20)
    {
        goto L_10317110;
    }
    eax = 0x14u;
    goto L_1031710b;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_initstdio_103170f1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) free_initstdio_103170f1((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
