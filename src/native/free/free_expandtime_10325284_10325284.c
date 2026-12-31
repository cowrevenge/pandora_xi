/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325284.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_expandtime_10325284_10325284.h"
#include "free_store_num_1032569a_1032569a.h"
#include "free_store_str_10325673_10325673.h"

uint32_t free_expandtime_10325284(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int8_t)arg1 > 90) goto L_10325466;
    if ((uint32_t)(int8_t)arg1 == 0x5au)
    {
        eax = (uint32_t)(int8_t)arg1;
        goto L_103255a2;
    }
    if ((int8_t)arg1 > 77) goto L_1032536e;
    if ((uint32_t)(int8_t)arg1 == 0x4du) goto L_10325354;
    if ((uint32_t)(int8_t)arg1 == 0x25u) goto L_10325340;
    if ((uint32_t)(int8_t)arg1 - 0x25u == 0x1cu) goto L_10325328;
    if ((uint32_t)(int8_t)arg1 == 0x42u) goto L_10325310;
    if ((uint32_t)(int8_t)arg1 - 0x42u == 6u) goto L_103252f3;
    if ((uint32_t)(int8_t)arg1 != 0x49u) goto L_1032566e;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t1 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)), 0xcu);
    t2 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)), 0xcu);
    if (t2 != 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = 0xcu;
    }
    ecx = 0xcu;
L_103252ed: ;
    loc_1c = 2u;
    loc_20 = edx;
L_103253c0: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    free_store_num_1032569a(arg4, loc_1c, arg3, 0u, edi, 0u, 0u, loc_20, &pnx_callee_ecx);
L_1032566e: ;
    return (uint32_t)(eax);
L_103252f3: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 2u;
    loc_20 = t3;
    goto L_103253c0;
L_10325310: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg5 + xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) * 4u + 0x68u));
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    ecx = arg5;
    edx = in_edx;
    loc_1c = t4;
L_10325666: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (free_store_str_10325673(loc_1c, arg3, XI_CAST(uint32_t *, arg4)), 0u);
    goto L_1032566e;
L_10325328: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg5 + xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) * 4u + 0x1cu));
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    ecx = arg5;
    edx = in_edx;
    loc_1c = t5;
    goto L_10325666;
L_10325340: ;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) + (0), (uint8_t)(0x25u));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) - 1u));
    goto L_1032566e;
L_10325354: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 2u;
    loc_20 = t6;
    goto L_103253c0;
L_1032536e: ;
    if ((uint32_t)(int8_t)arg1 == 0x53u) goto L_1032544a;
    if ((uint32_t)(int8_t)arg1 == 0x55u) goto L_1032540a;
    if ((uint32_t)(int8_t)arg1 == 0x57u) goto L_103253ec;
    if ((uint32_t)(int8_t)arg1 == 0x58u) goto L_103253cd;
    if ((uint32_t)(int8_t)arg1 != 0x59u) goto L_1032566e;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    t8 = xi_divs(t7, 0x64u);
    t9 = xi_mods(t7, 0x64u);
    t10 = xi_divs(t7, 0x64u);
    t11 = xi_mods(t7, 0x64u);
    t12 = t11 + t8 * 0x64u + 0x76cu;
    eax = t10;
    ecx = 0x64u;
    edx = t11;
    loc_1c = 4u;
    loc_20 = t12;
    goto L_103253c0;
L_103253cd: ;
    XI_GLOBAL(uint32_t, 0x109f82d4u) = (uint32_t)(0u);
;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg5) + (168));
    eax = arg5;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_24 = t13;
L_1032560a: ;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10325752u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
    goto L_1032566e;
L_103253ec: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
        esi = ecx - 1u;
    }
    else
    {
        esi = 6u;
    }
L_1032541a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (28)) >= (int32_t)esi)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
        t14 = xi_divs(ecx, 7u);
        t15 = xi_mods(ecx, 7u);
        t16 = xi_divs(ecx, 7u);
        t17 = xi_mods(ecx, 7u);
        if ((int32_t)t17 < (int32_t)esi)
        {
            eax = t16;
            ecx = 7u;
            edx = t17;
            edi = t14;
        }
        else
        {
            eax = t16;
            edx = t17;
            edi = t14;
            ecx = 7u;
            edi = edi + 1u;
        }
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
        eax = arg2;
        edx = in_edx;
        edi = 0u;
    }
    loc_1c = 2u;
    loc_20 = edi;
    goto L_103253c0;
L_1032540a: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    goto L_1032541a;
L_1032544a: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 2u;
    loc_20 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    goto L_103253c0;
L_10325466: ;
    if ((int8_t)arg1 > 109) goto L_10325583;
    if ((uint32_t)(int8_t)arg1 == 0x6du) goto L_10325566;
    if ((uint32_t)(int8_t)arg1 == 0x61u) goto L_1032554f;
    if ((uint32_t)(int8_t)arg1 == 0x62u) goto L_10325537;
    if ((uint32_t)(int8_t)arg1 == 0x63u) goto L_103254d0;
    if ((uint32_t)(int8_t)arg1 == 0x64u) goto L_103254b3;
    if ((uint32_t)(int8_t)arg1 - 0x64u != 6u) goto L_1032566e;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    loc_1c = 3u;
L_103254ac: ;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_20 = eax + 1u;
    eax = eax + 1u;
    goto L_103253c0;
L_103254b3: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 2u;
    loc_20 = t18;
    goto L_103253c0;
L_103254d0: ;
    if ((XI_GLOBAL(uint32_t, 0x109f82d4u)) == 0u)
    {
        t20 = xi_ld32(XI_PTR(unsigned char *, arg5) + (160));
        loc_24 = t20;
    }
    else
    {
        XI_GLOBAL(uint32_t, 0x109f82d4u) = (uint32_t)(0u);
;
        t19 = xi_ld32(XI_PTR(unsigned char *, arg5) + (164));
        loc_24 = t19;
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10325752u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
    t21 = in_ecx;
    t22 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) == 0u) goto L_1032566e;
    ecx = t21;
    edx = t22;
    t23 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st8(XI_PTR(unsigned char *, t23) + (0), (uint8_t)(0x20u));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) + 1u));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) - 1u));
    t24 = xi_ld32(XI_PTR(unsigned char *, arg5) + (168));
    eax = t23;
    loc_24 = t24;
    goto L_1032560a;
L_10325537: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg5 + xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) * 4u + 0x38u));
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    ecx = arg5;
    edx = in_edx;
    loc_1c = t25;
    goto L_10325666;
L_1032554f: ;
    t26 = xi_ld32(XI_PTR(unsigned char *, arg5 + xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) * 4u));
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    ecx = arg5;
    edx = in_edx;
    loc_1c = t26;
    goto L_10325666;
L_10325566: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    loc_1c = 2u;
    goto L_103254ac;
L_10325583: ;
    if ((uint32_t)(int8_t)arg1 == 0x70u) goto L_10325646;
    if ((uint32_t)(int8_t)arg1 - 0x70u == 7u) goto L_10325629;
    if ((uint32_t)(int8_t)arg1 == 0x78u) goto L_103255e7;
    if ((uint32_t)(int8_t)arg1 == 0x79u) goto L_103255c4;
    if ((uint32_t)(int8_t)arg1 != 0x7au) goto L_1032566e;
    eax = (uint32_t)(int8_t)arg1 - 0x7au;
L_103255a2: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x1031ffb9u, 0x0u, 0u, 0u, 0u, 0u);
    t27 = machine_edx;
    t28 = xi_ld32(XI_PTR(unsigned char *, 0x103d2ddcu + (xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) != 0u) * 4u));
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) != 0u;
    ecx = arg2;
    edx = t27;
    loc_1c = t28;
    goto L_10325666;
L_103255c4: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t29 = xi_divs(xi_ld32(XI_PTR(unsigned char *, arg2) + (20)), 0x64u);
    t30 = xi_mods(xi_ld32(XI_PTR(unsigned char *, arg2) + (20)), 0x64u);
    eax = t29;
    ecx = 0x64u;
    edx = t30;
    goto L_103252ed;
L_103255e7: ;
    if ((XI_GLOBAL(uint32_t, 0x109f82d4u)) == 0u)
    {
        t32 = xi_ld32(XI_PTR(unsigned char *, arg5) + (160));
        eax = arg5;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_24 = t32;
    }
    else
    {
        XI_GLOBAL(uint32_t, 0x109f82d4u) = (uint32_t)(0u);
;
        t31 = xi_ld32(XI_PTR(unsigned char *, arg5) + (164));
        eax = arg5;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_24 = t31;
    }
    goto L_1032560a;
L_10325629: ;
    XI_GLOBAL(uint32_t, 0x109f82d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f82d4u)));
;
    t33 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    eax = arg2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_1c = 1u;
    loc_20 = t33;
    goto L_103253c0;
L_10325646: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) > 11)
    {
        t35 = xi_ld32(XI_PTR(unsigned char *, arg5) + (156));
        eax = arg5;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_1c = t35;
    }
    else
    {
        t34 = xi_ld32(XI_PTR(unsigned char *, arg5) + (152));
        eax = arg5;
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_1c = t34;
    }
    goto L_10325666;
}
