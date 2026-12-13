/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_ctor_alt_10244870.h"
#include "Allocator_Generic_10311bfb.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiFileManager_fn_101c4d20_101c4d20.h"
#include "YkZip_Open_PUcii_10211830.h"
#include "YkZip_ctor_alt_shared_step_102117b0.h"

uint32_t YkZip_ctor_alt(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (XiFileManager_fn_101c4d20(0u, 0u, eax, 0u, 0u, (XI_GLOBAL(uint32_t, 0x10662dccu)), edi, in_edx, 0u, 0u, 0u, 0u, 0u), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        edx = t2;
        goto L_10244895;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return eax & 0xffffff00u;
L_10244895: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = Allocator_Generic(eax, in_eax, edx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t3));
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t6 = (Mem_AllocDefault(0x18u, edx, edx, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        if (t6 == 0u)
        {
            eax = t6;
            edx = t7;
            edi = 0u;
        }
        else
        {
            edx = t7;
            edi = t6;
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033cb80u));
            *out_eax = t8;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t10 = (YkZip_ctor_alt_shared_step(XI_CAST(uint32_t *, edi), t9, t8, 0u), 0u);
            t11 = machine_edx;
            eax = t10;
            edx = t11;
        }
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(edi));
    }
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t13 = (XiFileManager_fn_101c4d20(0u, 0u, eax, 0u, 0u, (XI_GLOBAL(uint32_t, 0x10662dccu)), edi, edx, 0u, 0u, 0u, 0u, 0u), 0u);
    t14 = machine_edx;
    t15 = (YkZip_Open_PUcii(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))), 0u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (12))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return (t15 & 0xffffff00u) | 1u;
    return eax;
}
