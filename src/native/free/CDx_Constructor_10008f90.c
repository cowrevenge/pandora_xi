/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008f90 */
#define XI_TYPED
#include "CDx_Constructor_10008f90.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CDx_Constructor_inner_step_1000d040.h"
#include "CDx_init_defaults_10017030.h"

void CDx_Constructor(struct o_10008f90_0 *param_1, uintptr_t param_2, uintptr_t *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    param_1->f_0 = (uintptr_t)c_103299f0;
    *out_edx = in_edx;
    CDx_Constructor_inner_step((struct o_1000d040_0 *)(&param_1->f_190));
    t1 = 0u;
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = 3u;
    edi = (uintptr_t)(&param_1->a_1ac[0]);
L_10008fb1:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CAcc_ctor((struct o_1000cfb0_0 *)((struct o_10008f90_v13 *)edi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uintptr_t)(&((struct o_10008f90_v13 *)edi)->a_10[0]);
        goto L_10008fb1;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = CAcc_ctor((struct o_1000cfb0_0 *)(&param_1->a_1ac[12]));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        ((XI_AT(-16) CDx_init_defaults((struct o_10017030_0 *)(&param_1->a_1f4[0]), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_8 = param_2;
    param_1->f_c = param_3;
    param_1->f_158_1 = (uint8_t)0u;
    param_1->f_908 = (uint8_t)0u;
    param_1->f_909 = (uint8_t)0u;
    param_1->f_90a = (uint8_t)0u;
    param_1->f_90c = (uint16_t)0u;
    param_1->f_90e = (uint16_t)0u;
    param_1->f_910 = (uint8_t)0u;
    param_1->f_911 = (uint8_t)0u;
    param_1->f_912 = (uint8_t)0u;
    param_1->f_913 = (uint8_t)0u;
    param_1->f_914 = (uint8_t)0u;
    param_1->f_915 = (uint8_t)0u;
    param_1->f_916 = (uint8_t)0u;
    param_1->f_918 = 0u;
    param_1->f_91c = 0u;
    param_1->f_920 = (uint8_t)0u;
    param_1->f_921 = (uint8_t)0u;
    param_1->f_92c = (uint8_t)0u;
    param_1->f_92d = (uint8_t)0u;
    param_1->f_92e = (uint8_t)0u;
    param_1->f_92f = (uint8_t)0u;
    param_1->f_930 = (uint8_t)0u;
    param_1->f_931 = (uint8_t)0u;
    param_1->f_934 = 0u;
    param_1->f_938 = 0u;
    param_1->f_1ec = 0u;
    param_1->f_1f0 = 0u;
    param_1->f_810 = 0u;
    param_1->f_814 = 0;
    param_1->f_818 = 0;
    param_1->f_81c = 0;
    param_1->f_820 = 0;
    param_1->f_824 = 0;
    param_1->f_828_1 = (uint8_t)0u;
    param_1->f_82c = 0;
    param_1->f_9fc = 0u;
    param_1->f_0 = (uintptr_t)c_103299d4;
    param_1->f_174 = 0x43000000u;
    param_1->f_178 = 0x43000000u;
    param_1->f_17c = 0x43000000u;
    param_1->f_180 = 0x43000000u;
    param_1->f_184 = 0x43000000u;
    param_1->f_188 = 0x43000000u;
    param_1->f_18c = 0x80808080u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_Constructor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CDx_Constructor((struct o_10008f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
