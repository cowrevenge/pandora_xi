/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step_100d8c60.h"
#include "FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step_101041e0.h"

uint32_t net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100d8c73u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8c73;
    case 0x100d8c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8c82;
    case 0x100d8c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8c8a;
    case 0x100d8c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8c98;
    case 0x100d8cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8cd2;
    case 0x100d8cedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8ced;
    case 0x100d8cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8cf7;
    case 0x100d8cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8cfc;
    case 0x100d8d0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d0c;
    case 0x100d8d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d35;
    case 0x100d8d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d3d;
    case 0x100d8d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d4a;
    case 0x100d8d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d4f;
    case 0x100d8d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d5c;
    case 0x100d8d85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d85;
    case 0x100d8d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8d9c;
    case 0x100d8da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8da4;
    case 0x100d8daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8daa;
    case 0x100d8dc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8dc5;
    case 0x100d8dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8dc9;
    case 0x100d8dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d8dd6;
    default: break;
    }
E_100d8c60:
    if (arg1 == 0u)
    {
        edi = 1u;
    }
    else
    {
E_100d8c73:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        t3 = (*out_ecx);
        eax = t2;
        ecx = t3;
E_100d8c82:
        if (eax != 0u)
        {
            edi = 1u;
        }
        else
        {
E_100d8c8a:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
                edi = 1u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
E_100d8c98:
                t4 = arg_0x8;
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x10u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1158), (uint8_t)(0x80u));
                t5 = xi_ld8(XI_PTR(unsigned char *, t4) + (78));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1159), (uint8_t)(-((t5 & 2u) != 0u) & 3u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1160), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1162), (uint16_t)(0u));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x10u;
                t6 = FFWCaBuildQueryExInfo2_wraps_do_do_FFWCaInitQueryInfo_shared_step(t4, arg1 + 0x48cu, 0u, 0u, in_df, 0u, ebx, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                eax = t6;
                ebx = t4;
E_100d8cd2:
                t7 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)((uint16_t)(t7 + (uint16_t)eax)));
                t8 = arg1 + xi_ld16(XI_PTR(unsigned char *, arg1) + (1156)) + 0x47cu;
                if ((xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) >> 8u & 0x10u) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    edx = t8;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    edx = t8;
E_100d8ced:
                    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (104)) <= 0xc8u)
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (104));
                    }
                    else
                    {
E_100d8cf7:
                        eax = 0xc8u;
                    }
E_100d8cfc:
                    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)eax));
                    t9 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                    xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)((uint16_t)(t9 + 2u)));
                    if ((uint16_t)eax == 0u)
                    {
                        edx = edx + 2u;
                    }
                    else
                    {
                        edx = edx + 2u;
E_100d8d0c:
                        t10 = (uint32_t)(uint16_t)eax << 2u;
                        esi = ebx + 0x6cu;
                        edi = edx;
                        ecx = t10 >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        arg_0x8 = (uint32_t)(t10);
                        ecx = t10 & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                        t11 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                        xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)((uint16_t)(t11 + (uint16_t)t10)));
                        eax = t10;
                        edx = edx + t10;
                    }
                }
E_100d8d35:
                t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                if ((t12 & 0x1000000u) != 0u)
                {
E_100d8d3d:
                    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (908)) <= 0x40u)
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (908));
                    }
                    else
                    {
E_100d8d4a:
                        eax = 0x40u;
                    }
E_100d8d4f:
                    xi_st16(XI_PTR(unsigned char *, edx) + (0), (uint16_t)((uint16_t)eax));
                    t13 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                    xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)((uint16_t)(t13 + 2u)));
                    if ((uint16_t)eax != 0u)
                    {
E_100d8d5c:
                        t14 = (uint32_t)(uint16_t)eax << 4u;
                        esi = ebx + 0x390u;
                        edi = edx + 2u;
                        ecx = t14 >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        ecx = t14 & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                        t15 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                        xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)((uint16_t)(t15 + (uint16_t)t14)));
                        edx = t14;
                    }
                }
E_100d8d85:
                xi_st32(XI_PTR(unsigned char *, arg1) + (1152), (uint32_t)(0x46465849u));
                t16 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(t16));
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u)
                {
                    eax = t16;
                }
                else
                {
                    eax = t16;
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_100d8d9c:
                    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    *out_eax = t17;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg1 + 0x47cu), (uint32_t)(uintptr_t)(eax));
                    t19 = (*out_edx);
                    eax = t18;
                    edx = t19;
E_100d8da4:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(eax));
                }
E_100d8daa:
                t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(5u));
                *out_eax = eax;
                *out_ecx = t20;
                pnx_esp = pnx_sp0_src - 0x10u;
                t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t20), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                t22 = (*out_ecx);
                eax = t21;
                ecx = t22;
E_100d8dc5:
                edi = 0u;
            }
E_100d8dc9:
            t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t23));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d8dd6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
    return eax;
}
