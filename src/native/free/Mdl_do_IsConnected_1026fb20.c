/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_IsConnected_1026fb20.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "SqMatrixConnect_UpdateRange_1027e470.h"

void Mdl_do_IsConnected(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_ecx = self;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, 0x1099aee0u), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0u) goto L_1026fb98;
    if (param_1 != 0xffffffffu) goto L_1026fb68;
    *out_eax = param_1;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (SqDebug_GetFlagByte14(XI_CAST(uint32_t *, 0x1099af00u), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if ((uint8_t)eax != 0u) goto L_1026fb89;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = SqMatrixConnect_UpdateRange(0x1099aee0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_edx = edx;
    t10 = SqDebug_SetByte14(0x1099af00u, 0xffu, out_ecx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1026fb68: ;
    if (param_1 == 0u)
    {
        eax = param_1;
        goto L_1026fb89;
    }
    *out_eax = param_1;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = SqMatrixConnect_UpdateRange(0x1099aee0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    t15 = SqDebug_SetByte14(0x1099af00u, 0xffu, out_ecx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1026fb89: ;
    *out_edx = edx;
    t17 = SqDebug_SetByte14(0x1099af00u, 0u, out_ecx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_1026fb98: ;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
