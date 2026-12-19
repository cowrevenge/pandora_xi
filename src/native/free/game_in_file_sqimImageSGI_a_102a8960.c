/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageSGI_a_102a8960.h"
#include "fn_10311f70_10311f70.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t game_in_file_sqimImageSGI_a(unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld16(XI_PTR(unsigned char *, arg2) + (2)) & 0xff00u) != 0x100u)
    {
        edi = xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        edi = edi * xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) * xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
    }
    else
    {
        edi = xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
        t1 = edi * xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) * 4u;
        *out_ecx = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        *out_edx = in_edx;
        t2 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t3 = sqMemPoolAlloc(0u, 1u, t1, 0x103be560u, 0xa8u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg2) + (32), (uint32_t)(t3));
        *out_edx = t5;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t6 = sqMemPoolAlloc(0u, 1u, t1, 0x103be560u, 0xa9u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(t6));
        if (t8 == 0u)
        {
            eax = t6;
            ecx = t8;
            edx = t7;
            edi = t1;
            goto L_102a89c4;
        }
        eax = t6;
        ecx = t8;
        edx = t7;
        edi = t1;
        if (eax != 0u) goto L_102a89e5;
L_102a89c4: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t9 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_ecx = t10;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        sq_debug_printf(0x103be550u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        ecx = t12;
L_102a89e5: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
        t14 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall(0x10298a60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t14), 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(in_edi));
        t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
        t16 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
        *out_ecx = t15;
        *out_edx = t16;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x10298a60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t16), 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) != 0u)
        {
            ecx = t17;
            edx = t18;
            t19 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
            *out_eax = t19;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
            t20 = pnx_gcall(0x102a8b00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(edi >> 2u), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
            t21 = (*out_edx);
            t22 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall(0x102a8b00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(edi >> 2u), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(edi >> 2u), (uint32_t)(uintptr_t)(in_ebx));
        }
        t23 = edi * 2u + 0x200u;
        t24 = xi_ld16(XI_PTR(unsigned char *, arg2) + (10));
        t25 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(t23));
        if ((int32_t)(t24 * t25) <= 0)
        {
            ecx = (uint32_t)(uintptr_t)(t25);
            edx = t23;
            edi = 0u;
        }
        else
        {
            eax = t24 * (uint32_t)(uintptr_t)(t25);
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
            edi = 0u;
L_102a8a4f: ;
            if (eax != 1u)
            {
                eax = eax - 1u;
                edi = edi + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                ecx = ecx + 4u;
                goto L_102a8a4f;
            }
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            edi = edi + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            ecx = ecx + 4u;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(edi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t26 = sqMemPoolAlloc(0u, 1u, edi, 0x103be560u, 0xbfu, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, in_esi, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(t26));
    if (t26 == 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t29 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        sq_debug_printf(0x103be5b8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    t32 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    t33 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    *out_ecx = t32;
    *out_edx = t33;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10298a60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t33), 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(in_edi));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (12))) + (12)) & 0x20u) == 0u)
    {
        edx = t35;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
        ecx = t34;
        edx = t35;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t36 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        *out_edx = t38;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        sq_debug_printf(0x103be594u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_edx);
        edx = t39;
    }
    t40 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    *out_edi = edi;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t40, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_edi = in_edi;
    return arg2;
    return eax;
}
