/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4340 */
#define XI_TYPED
#include "gcZoneSysInit_step_gcZoneRecvCallBack2_a_100e4340.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
void gcZoneSysInit_step_gcZoneRecvCallBack2_a(struct o_100e4340_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = RecvPacketControl(0x8cu, (uintptr_t)c_100e4ca0, (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 1u)
    {
        goto L_100e4382;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = RecvPacketControl(0x8du, (uintptr_t)c_100e4fd0, (*out_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 1u)
    {
        goto L_100e4382;
    }
    *out_eax = eax;
    t7 = RecvPacketControl(0x8eu, (uintptr_t)c_100e5140, (*out_eax));
    eax = t7;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100e4385;
    }
L_100e4382:;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_100e4385:;
    if (param_1 != 0)
    {
        param_1->a_2cfe4[6] = 0u;
        edi = (uintptr_t)(&param_1->a_2cfe4[11]);
        eax = 0u;
        ecx = 0x180u;
        while (ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        t8 = param_1->f_40db5;
        param_1->f_2d610 = eax;
        param_1->f_40db5 = (uint8_t)(t8 & 0xfeu);
        edi = (uintptr_t)(&param_1->f_2d614);
        ecx = 9u;
        while (ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        param_1->f_2d678 = eax;
        t9 = param_1->f_40db5;
        param_1->f_40db5 = (uint8_t)(t9 & 0xefu);
        eax = ((uint32_t)eax & 0xffffff00u) | (t9 & 0xefu);
    }
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSysInit_step_gcZoneRecvCallBack2_a(a0, a1, a2, a3, a4) gcZoneSysInit_step_gcZoneRecvCallBack2_a((struct o_100e4340_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
