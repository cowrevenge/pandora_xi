/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d9070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_copy_block_routine_b_100d9070.h"

uint32_t net_copy_block_routine_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x100d9086u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d9086;
    case 0x100d9095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d9095;
    case 0x100d909du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d909d;
    case 0x100d90a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d90a5;
    case 0x100d90eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d90ea;
    case 0x100d90f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d90f6;
    case 0x100d90fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d90fb;
    case 0x100d9116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d9116;
    case 0x100d9119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d9119;
    case 0x100d9126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100d9126;
    default: break;
    }
E_100d9070:
    if (arg1 == 0u)
    {
        esi = 1u;
    }
    else
    {
E_100d9086:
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
E_100d9095:
        if (eax != 0u)
        {
            esi = 1u;
        }
        else
        {
E_100d909d:
            t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
            if (t5 != 0u)
            {
                esi = 1u;
            }
            else
            {
E_100d90a5:
                xi_st16(XI_PTR(unsigned char *, arg1) + (1160), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1162), (uint16_t)(0u));
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x10u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1158), (uint8_t)(0x80u));
                xi_st8(XI_PTR(unsigned char *, arg1) + (1159), (uint8_t)(2u));
                esi = arg2;
                edi = arg1 + 0x48cu;
                ecx = 0x101u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st16(XI_PTR(unsigned char *, arg1) + (1156), (uint16_t)(0x414u));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(0x414u));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1152), (uint32_t)(0x46465849u));
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
E_100d90ea:
                    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(arg1 + 0x47cu), 0x414u);
                    t8 = (*out_ecx);
                    eax = t7;
                    ecx = t8;
E_100d90f6:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (1148), (uint32_t)(eax));
                }
E_100d90fb:
                t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1136));
                xi_st32(XI_PTR(unsigned char *, arg1) + (1120), (uint32_t)(5u));
                *out_ecx = ecx;
                *out_edx = t9;
                pnx_esp = pnx_sp0_src - 0x10u;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291d8u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t9), 1u, 0u);   /* kernel32.dll!ReleaseSemaphore */
                t10 = (*out_ecx);
                t11 = (*out_edx);
                ecx = t10;
                edx = t11;
E_100d9116:
                esi = 0u;
            }
E_100d9119:
            t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));   /* kernel32.dll!ReleaseMutex */
        }
    }
E_100d9126:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
    return eax;
}
