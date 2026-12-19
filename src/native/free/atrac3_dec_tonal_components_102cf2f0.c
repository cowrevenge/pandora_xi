/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cf2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_tonal_components_102cf2f0.h"
#include "atrac3_dec_get_bit_102cf4a0.h"
#include "atrac3_dec_read_mantissas_102cf4d0.h"

uint32_t atrac3_dec_tonal_components(uint32_t arg5, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = arg_0x4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-36)));
    t2 = pnx_gcall(0x102cf2c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t1), 2u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        esi = t1;
        cf = 0u;
        pf = PARITY((uint8_t)t2);
        zf = t2 == 0u;
        sf = (int32_t)t2 < 0;
        of = 0u;
        loc_10 = t2;
        goto L_102cf324;
    }
    eax = t2;
    edx = t3;
    esi = t1;
    loc_10 = t2;
    if (eax == 1u)
    {
        cf = eax < 1u;
        pf = PARITY((uint8_t)(eax - 1u));
        zf = eax == 1u;
        sf = (int32_t)(eax - 1u) < 0;
        of = ((eax ^ 1u) & (eax ^ eax - 1u)) >> 0x1fu;
        goto L_102cf324;
    }
    if (eax != 3u) goto L_102cf484;
    cf = eax < 3u;
    pf = PARITY((uint8_t)(eax - 3u));
    zf = eax == 3u;
    sf = (int32_t)(eax - 3u) < 0;
    of = ((eax ^ 3u) & (eax ^ eax - 3u)) >> 0x1fu;
L_102cf324: ;
    t4 = (uint32_t)((int32_t)0xffffffc0u >> ((arg3 & 0x1fu) < 0x20u ? arg3 & 0x1fu : 0x1fu));
    ecx = arg3;
    ebx = t4;
    loc_20 = 0u;
    loc_4 = t4;
L_102cf340: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
    arg_0x4 = (uint32_t)(0u);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t7 = pnx_gcall(0x102cf280u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), 9u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t8 = (*out_edx);
    t9 = arg3 + t5 + 4u;
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(t9));
    t10 = (uint32_t)((int32_t)(t7 - (ebx & t7)) >> ((3u - arg3 & 0x1fu) < 0x20u ? 3u - arg3 & 0x1fu : 0x1fu)) + 1u;
    *out_eax = t10;
    *out_ecx = t9;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t11 = pnx_gcall(0x102cf2c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), 9u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)(t11 - 1u) <= 0) goto L_102cf484;
    ecx = t12;
    edx = t13;
    ebp = t11 - 1u;
    loc_18 = ebx & t7;
    ebx = ebx & t7;
    loc_c = t10;
    if ((int32_t)loc_10 <= 1)
    {
        eax = loc_10;
    }
    else
    {
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t14 = atrac3_dec_get_bit(esi);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    t17 = 0x10344370u + eax * 0x40u;
    eax = t17;
    loc_8 = t17;
L_102cf3a5: ;
    if (arg_0x4 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x4;
        goto L_102cf3c7;
    }
    eax = (eax & 0xffffff00u) | arg_0x4;
    if ((int8_t)(ebx * 2u) < 0)
    {
        loc_18 = ebx * 2u;
        ebx = ebx * 2u;
        goto L_102cf3c7;
    }
    zf = (uint8_t)(ebx * 2u) == 0u;
    loc_18 = ebx * 2u;
    ebx = ebx * 2u;
    if (zf) goto L_102cf45e;
    arg_0x4 = (uint32_t)(arg_0x4 + 0x100u);
    goto L_102cf3a5;
L_102cf3c7: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
    t20 = pnx_gcall(0x102cf2c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), 3u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((int32_t)(t20 - 1u) < 0)
    {
        eax = t20 - 1u;
        ecx = t21;
        edx = t22;
        goto L_102cf454;
    }
    eax = t20 - 1u;
    ecx = t21;
    edx = t22;
    loc_1c = t20 - 1u;
L_102cf3d9: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t23 = pnx_gcall(0x102cf2c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), 6u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t26 = pnx_gcall(0x102cf2c0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), 6u, (uint32_t)(uintptr_t)(esi), 6u, (uint32_t)(uintptr_t)(in_edi));
    if ((int32_t)(loc_c + t26 + arg_0x4) <= 1024)
    {
        eax = t26 + arg_0x4;
        ecx = loc_c + t26 + arg_0x4;
        edi = t23;
    }
    else
    {
        eax = t26 + arg_0x4;
        edi = t23;
        ecx = 0x400u;
    }
    if ((int32_t)arg_0x10 < (int32_t)ecx)
    {
        arg_0x10 = (uint32_t)(ecx);
    }
    if (loc_20 == 0x40u) goto L_102cf484;
    loc_20 = loc_20 + 1u;
    t27 = arg5 + ecx * 4u;
    t28 = arg5 + eax * 4u;
    t29 = xi_ld32(XI_PTR(unsigned char *, 0x103cc308u + edi * 4u));
    *out_edx = t28;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
    (atrac3_dec_read_mantissas(loc_8, esi, loc_8, ebp, t29, t28, t27, in_edi, XI_CAST(double *, in_esi), &pnx_callee_top, 0u, &pnx_callee_eax), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((int32_t)(loc_1c - 1u) >= 0)
    {
        eax = loc_1c - 1u;
        ecx = t30;
        edx = t31;
        loc_1c = loc_1c - 1u;
        goto L_102cf3d9;
    }
    eax = loc_1c - 1u;
    ecx = t30;
    edx = t31;
    ebx = loc_18;
L_102cf454: ;
    arg_0x4 = (uint32_t)(arg_0x4 + 0x40u);
    goto L_102cf3a5;
L_102cf45e: ;
    t18 = arg_0x8 - 1u;
    t19 = arg_0x8;
    arg_0x8 = (uint32_t)(t18);
    if ((int32_t)(t19 - 1u) <= 0) goto L_102cf478;
    ebx = loc_4;
    goto L_102cf340;
L_102cf478: ;
    return arg_0x10;
L_102cf484: ;
    t32 = (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) | 2u);
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t32));
    return 0u;
    return eax;
}
