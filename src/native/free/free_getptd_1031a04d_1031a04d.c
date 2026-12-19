/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a04d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_getptd_1031a04d_1031a04d.h"
#include "free_initptd_1031a03a_1031a03a.h"

uint32_t free_getptd_1031a04d(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329168u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_edx = t3;
    t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329278u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))));
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        edi = t1;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t1;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        t7 = pnx_gcall(0x103175f0u, 0x0u, 0u, 0u, 0u, 4u, 1u, 0x74u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t8 = machine_edx;
        if (t7 == 0u)
        {
            eax = t7;
            ecx = 0x74u;
            edx = t8;
            esi = t7;
            goto L_1031a0a0;
        }
        eax = t7;
        edx = t8;
        esi = t7;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t9 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032927cu))), 0x10u, 0u, 0u, 0u, 3u, 0x74u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0900u))), (uint32_t)(uintptr_t)(esi));
        t10 = in_ecx;
        t11 = machine_edx;
        if (t9 == 0u)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
            goto L_1031a0a0;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = (free_initptd_1031a03a(XI_CAST(uint32_t *, esi)), 0u);
        t13 = machine_edx;
        *out_edx = t13;
        t14 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329218u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t15 = in_ecx;
        t16 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0xffffffffu));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t14));
        eax = t14;
        ecx = t15;
        edx = t16;
    }
L_1031a0a8: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290c4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t19 = machine_edx;
    *out_edx = t19;
    return esi;
L_1031a0a0: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t17 = pnx_gcall(0x1031680cu, 0x0u, 0u, 0u, 0u, 1u, 0x10u);
    t18 = machine_edx;
    eax = t17;
    ecx = 0x10u;
    edx = t18;
    goto L_1031a0a8;
    return eax;
}
