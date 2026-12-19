/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MotionQueList_QueueMotion_1001a6e0.h"
#include "KzMotionQueList_AppendSync_1001ad00.h"
#include "XiActor_GetMotStop_10084620.h"

void MotionQueList_QueueMotion(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (XiActor_GetMotStop(arg1, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (t1 == 0u) goto L_1001a702;
    edx = t2;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (512))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    if ((uint8_t)t4 == 0u) goto L_1001a755;
L_1001a702: ;
    if ((int32_t)arg8 >= 0)
    {
        if ((int32_t)arg8 < 7)
        {
            *out_eax = arg8 * 5u;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (uint32_t)(uintptr_t)((KzMotionQueList_AppendSync(0u, (unsigned char *)(uintptr_t)(uintptr_t)(arg8 * 0x14u + (uint32_t)(uintptr_t)(self)), arg2, arg3, arg4, arg5, arg6, arg7, arg9, arg10, in_edi, in_esi, arg2, arg3, arg4, arg5, arg6, arg7, arg9, arg10, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
            if (arg8 == 0u)
            {
                eax = t5;
                if (arg1 != 0u)
                {
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (508))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg8));
                }
            }
        }
    }
L_1001a755: ;
    return;
}
