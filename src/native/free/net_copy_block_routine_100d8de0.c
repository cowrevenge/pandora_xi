/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_copy_block_routine_100d8de0.h"

uint32_t net_copy_block_routine(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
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
    uint32_t t2;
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
    case 0x100d8df6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8df6;
    case 0x100d8e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e05;
    case 0x100d8e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e0d;
    case 0x100d8e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e19;
    case 0x100d8e2du: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e2d;
    case 0x100d8e32u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e32;
    case 0x100d8e5au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e5a;
    case 0x100d8e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e80;
    case 0x100d8e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e96;
    case 0x100d8e9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8e9e;
    case 0x100d8ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8ea3;
    case 0x100d8ebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8ebe;
    case 0x100d8ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8ec1;
    case 0x100d8eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d8ece;
    default: break;
    }
E_100d8de0:
    if (arg1 == 0u)
    {
        esi = 1u;
    }
    else
    {
E_100d8df6:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
        *out_eax = t1;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
E_100d8e05:
        if (eax != 0u)
        {
            esi = 1u;
        }
        else
        {
E_100d8e0d:
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
            if (t5 != 0u)
            {
                esi = 1u;
            }
            else
            {
E_100d8e19:
                if (xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) < 0x14u)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (0));
                }
                else
                {
E_100d8e2d:
                    eax = 0x14u;
                }
E_100d8e32:
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x10u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1158), (uint8_t)(0x80u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1159), (uint8_t)(1u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1160), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1162), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1164), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (0))));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x12u));
                if ((uint16_t)eax == 0u)
                {
                    edx = arg2;
                }
                else
                {
E_100d8e5a:
                    t6 = (uint32_t)(uint16_t)eax << 2u;
                    esi = arg2 + 4u;
                    edi = arg1 + 0x48eu;
                    ecx = t6 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t6 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t7 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                    xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)((uint16_t)(t7 + (uint16_t)(eax << 2u))));
                    edx = t6;
                }
E_100d8e80:
                xi_st32(XI_PTR(unsigned char *, arg1) + (1152), (uint32_t)(0x46465849u));
                t8 = xi_ld16(XI_PTR(unsigned char *, arg1) + (1156));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(t8));
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                }
                else
                {
                    eax = t8;
                    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_100d8e96:
                    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    *out_eax = eax;
                    *out_edx = t9;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg1 + 0x47cu), (uint32_t)(uintptr_t)(eax));
                    t11 = (*out_ecx);
                    t12 = (*out_edx);
                    eax = t10;
                    ecx = t11;
                    edx = t12;
E_100d8e9e:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(eax));
                }
E_100d8ea3:
                t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(5u));
                *out_eax = t13;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t13), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
E_100d8ebe:
                esi = 0u;
            }
E_100d8ec1:
            t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d8ece:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
    return eax;
}
