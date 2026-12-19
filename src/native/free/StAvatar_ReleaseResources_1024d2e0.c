/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ReleaseResources_1024d2e0.h"
#include "StModelItem_ClearModelItem_10252c30.h"
#include "sqMemFree_10276110.h"

uint32_t StAvatar_ReleaseResources(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    *out_eax = arg1 + 0xccu;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (StModelItem_ClearModelItem(arg1 + 0xccu, eax, ecx, edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (arg2 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        *out_eax = eax;
        *out_ecx = arg1 + 0xa8u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t4 = (StModelItem_ClearModelItem(arg1 + 0xa8u, eax, ecx, edx, &pnx_callee_eax), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    esi = arg1 + 0x224u;
    edi = 4u;
L_1024d319: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t7 = pnx_gcall(0x102512d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t8 = in_ecx;
    t9 = machine_edx;
    if (edi != 1u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = esi - 0x1cu;
        edi = edi - 1u;
        goto L_1024d319;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if (arg2 != 0u)
    {
        esi = arg1 + 0x1b4u;
        edi = 4u;
L_1024d337: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t10 = pnx_gcall(0x102512d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t11 = in_ecx;
        t12 = machine_edx;
        if (edi != 1u)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = esi - 0x1cu;
            edi = edi - 1u;
            goto L_1024d337;
        }
        eax = t10;
        ecx = t11;
        esi = 3u;
        edi = arg1 + 0x14cu;
L_1024d351: ;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x102512d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi - 8u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t13 = in_ecx;
        t14 = 0xffffffffu - (esi & 1u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t14));
        if ((int32_t)(esi - 1u) >= 0)
        {
            eax = esi & 1u;
            ecx = t14;
            esi = esi - 1u;
            edi = edi - 0x1cu;
            goto L_1024d351;
        }
        eax = esi & 1u;
        ecx = t14;
        *out_ecx = ecx;
        *out_edx = arg1 + 0x240u;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x10253230u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 0x240u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t15 = in_ecx;
        t16 = machine_edx;
        ecx = t15;
        edx = t16;
    }
    t17 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0xdfu) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t17));
    esi = 0x934u;
L_1024d38c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099d200u))));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
        sqMemFree(eax, 0x1038969cu, 0x160u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t18 = (XI_GLOBAL(uint32_t, 0x1099d200u));
        xi_st32(XI_PTR(unsigned char *, esi + t18), (uint32_t)(0u));
        t19 = (XI_GLOBAL(uint32_t, 0x1099d200u));
        xi_st32(XI_PTR(unsigned char *, esi + t19 + 0x10u), (uint32_t)(0u));
        ecx = t18;
        edx = t19;
    }
    if ((int32_t)(esi + 4u) < 2364)
    {
        esi = esi + 4u;
        goto L_1024d38c;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
        sqMemFree(eax, 0x1038969cu, 0x167u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2380), (uint32_t)(0u));
    }
    return 0u;
    return eax;
}
