/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_do_SetCurrentIndex_1028f510.h"
#include "SqgxContext_SetCurrentIndex_10283280.h"
#include "SqgxContext_SetFloat72C_10283e00.h"
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "SqgxContext_StoreVec14_1026e3f0.h"
#include "SqsnScene_SetupLayerLights_shared_step_10283320.h"

void SqsnScene_do_SetCurrentIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = arg2;
        ebx = 0u;
        ebp = 0u;
        goto L_1028f5c8;
    }
    ebx = 0u;
    ebp = 0u;
    loc_4 = 0u;
    loc_8 = arg2 + 0x24u;
L_1028f535: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36))));
        edi = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)) * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            eax = ebp;
            ebp = ebp + 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            eax = ebx;
            ebx = ebx + 1u;
        }
        if ((int32_t)eax <= 3)
        {
            if ((int32_t)eax >= 0)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = ecx == 0u;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
                t1 = (SqgxContext_SetCurrentIndex(eax, ecx == 0u), 0u);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                *out_ecx = t2;
                *out_edx = t3;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
                (SqgxContext_StoreVec14(esi), 0u);
                t4 = (*out_ecx);
                t5 = (*out_edx);
                t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                *out_eax = t6;
                *out_edx = t5;
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
                t7 = (SqgxContext_SetTransposedMatrix(t6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t8 = (*out_edx);
                t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
                *out_ecx = t9;
                *out_edx = t8;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
                t10 = (SqgxContext_SetFloat72C(t9), 0u);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
                (SqsnScene_SetupLayerLights_shared_step(1u), 0u);
            }
        }
    }
    if ((int32_t)(loc_4 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (32)))
    {
        loc_4 = loc_4 + 1u;
        loc_8 = loc_8 + 4u;
        goto L_1028f535;
    }
    eax = loc_4 + 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    if ((int32_t)ebx >= 4)
    {
        edx = arg2;
        goto L_1028f5e0;
    }
    edx = arg2;
L_1028f5c8: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
    t13 = (SqgxContext_SetCurrentIndex(ebx, 0u), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t16 = (SqsnScene_SetupLayerLights_shared_step(0u), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((int32_t)(ebx + 1u) < 4)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        ebx = ebx + 1u;
        goto L_1028f5c8;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
L_1028f5e0: ;
    if ((int32_t)ebp >= 4) goto L_1028f5fd;
L_1028f5e5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t19 = (SqgxContext_SetCurrentIndex(ebp, 1u), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t22 = (SqsnScene_SetupLayerLights_shared_step(0u), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((int32_t)(ebp + 1u) < 4)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        ebp = ebp + 1u;
        goto L_1028f5e5;
    }
    eax = t22;
    edx = t24;
L_1028f5fd: ;
    *out_edx = edx;
    return;
}
