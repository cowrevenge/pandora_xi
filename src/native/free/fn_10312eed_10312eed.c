/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312eed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312eed_10312eed.h"
#include "fn_10312f57_10312f57.h"
#include "fn_10312faf_10312faf.h"

void fn_10312eed(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_4;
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
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a190u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = t1;
        edx = in_edx;
        loc_14 = t1;
    }
    else
    {
        loc_14 = t1;
        if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
            goto L_10312f60;
        }
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-48)));
        t2 = pnx_gcall(0x1031d016u, 0x0u, 0u, 0u, 0u, 3u, 9u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t3 = machine_edx;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        *out_edx = t3;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
        t4 = pnx_gcall(0x1031b835u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
        if (t4 == 0u)
        {
            eax = t4;
            edx = t5;
            loc_20 = t4;
        }
        else
        {
            eax = t4;
            edx = t5;
            loc_20 = t4;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
            t6 = pnx_gcall(0x1031b860u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))));
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
        t8 = (fn_10312f57(arg1, eax, edx), 0u);
        t9 = in_ecx;
        t10 = machine_edx;
        eax = t8;
        ecx = t9;
        edx = t10;
        zf = xi_ld32(pnx_sp0 + (-32)) == 0u;
L_10312fa8: ;
        if (!zf) goto L_10312fc7;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
L_10312fb9: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329260u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1));   /* kernel32.dll!HeapFree */
        t24 = machine_edx;
        eax = t23;
        edx = t24;
    }
L_10312fc7: ;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_14));
    *out_edx = edx;
    return;
L_10312f60: ;
    if (eax != 2u) goto L_10312fb8;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x1031d016u, 0x0u, 0u, 0u, 0u, 3u, 9u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    *out_ecx = 9u;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t12 = pnx_gcall(0x1031c9b2u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t13 = in_ecx;
    t14 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    if (t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_28 = t12;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_28 = t12;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        t15 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
        t16 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t16));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t17 = pnx_gcall(0x1031ca09u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(eax));
        t18 = in_ecx;
        t19 = machine_edx;
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    t20 = (fn_10312faf(ecx, eax, edx), 0u);
    t21 = in_ecx;
    t22 = machine_edx;
    eax = t20;
    ecx = t21;
    edx = t22;
    zf = xi_ld32(pnx_sp0 + (-40)) == 0u;
    goto L_10312fa8;
L_10312fb8: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_30 = in_ebx;
    loc_34 = in_esi;
    loc_38 = in_edi;
    goto L_10312fb9;
}
