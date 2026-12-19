/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqgxContext_SetCurrentIndex_10283280.h"
#include "SqgxContext_SetFloat72C_10283e00.h"
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "SqgxContext_StoreVec14_1026e3f0.h"
#include "SqsnScene_SetupLayerLights_shared_step_10283320.h"

void SqPlanarShadow_do_SetCurrentIndex(uint32_t arg1, uint32_t arg3, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t loc_14;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + arg_0x8 * 0xcu;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + arg_0x8 * 0xcu));
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    if (arg3 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (48));
        edx = t2;
        ebx = t3;
        ebp = t4;
        goto L_1028f690;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (48));
    edx = t2;
    ebx = t3;
    ebp = t4;
    if (eax == 0u) goto L_1028f647;
    esi = 0u;
    edi = 1u;
L_1028f64e: ;
    *out_eax = eax;
    *out_ecx = eax == 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t5 = (SqgxContext_SetCurrentIndex(0u, eax == 0u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    (SqgxContext_StoreVec14(ebx), 0u);
    t8 = (*out_ecx);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    *out_eax = t9;
    *out_edx = arg_0x8;
    t10 = arg_0x8;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t11 = (SqgxContext_SetTransposedMatrix(t9, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    *out_ecx = t13;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    (SqgxContext_SetFloat72C(t13), 0u);
    t14 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, arg1) + (40)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = t14;
        loc_14 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = t14;
        loc_14 = 1u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t15 = (SqsnScene_SetupLayerLights_shared_step(loc_14), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)edi >= 4)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1028f6c2;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
L_1028f6aa: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t18 = (SqgxContext_SetCurrentIndex(edi, 0u), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t21 = (SqsnScene_SetupLayerLights_shared_step(0u), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((int32_t)(edi + 1u) < 4)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        edi = edi + 1u;
        goto L_1028f6aa;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
L_1028f6c2: ;
    if ((int32_t)esi >= 4) goto L_1028f6df;
L_1028f6c7: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t24 = (SqgxContext_SetCurrentIndex(esi, 1u), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t27 = (SqsnScene_SetupLayerLights_shared_step(0u), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        esi = esi + 1u;
        goto L_1028f6c7;
    }
    eax = t27;
    edx = t29;
L_1028f6df: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) == 0u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    (SqgxContext_SetCurrentIndex(0u, t30), 0u);
    return;
L_1028f647: ;
L_1028f649: ;
    esi = 1u;
    edi = 0u;
    goto L_1028f64e;
L_1028f690: ;
    if (eax == 0u) goto L_1028f649;
    esi = 0u;
    edi = 1u;
    goto L_1028f64e;
}
