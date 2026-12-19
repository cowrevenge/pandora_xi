/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqIORead_10292320.h"
#include "fn_103121bf_103121bf.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqIORead(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg4 != 0u) goto L_10292352;
    *out_eax = arg4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103bb1f8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_10292352: ;
    if (arg1 != 0u) goto L_10292381;
    *out_eax = arg4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b464cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_10292381: ;
    if (arg2 == 0u) goto L_102923f0;
    if (arg3 == 0u) goto L_102923f0;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t7 = (fn_103121bf(arg1, arg2, arg3, arg4, (*out_eax), 0u, (*out_ecx), edi, in_edx, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        edi = t7;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        edi = t7;
        if ((XI_GLOBAL(uint8_t, 0x109f826au)) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109f826au));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            ecx = t10;
            edx = t11;
        }
        if (edi != arg3)
        {
            if ((xi_ld8(XI_PTR(unsigned char *, arg4) + (12)) & 0x20u) != 0u)
            {
                *out_eax = arg4;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
                t12 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
                sq_debug_printf(0x103bb1d4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            }
        }
    }
    return edi;
L_102923f0: ;
    *out_eax = arg4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t15 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103bb1a8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
    return eax;
}
