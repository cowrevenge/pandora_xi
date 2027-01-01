/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoPlaybackChannel_b_10292c20.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmoPlaybackChannel_b(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10292c30u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c30;
    case 0x10292c43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c43;
    case 0x10292c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c4a;
    case 0x10292c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c5d;
    case 0x10292c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c64;
    case 0x10292c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c77;
    case 0x10292c7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c7e;
    case 0x10292c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c91;
    case 0x10292c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292c98;
    case 0x10292cabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292cab;
    case 0x10292cb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292cb2;
    case 0x10292cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292cc5;
    case 0x10292ccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292cca;
    case 0x10292cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292cd3;
    case 0x10292ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292cea;
    case 0x10292d00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292d00;
    case 0x10292d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292d9e;
    case 0x10292dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292dad;
    case 0x10292dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10292dbb;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x38u));
    E_10292c30: ;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        sqMemFree(eax, 0x103bb254u, 0x2aeu, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    E_10292c43: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu));
    E_10292c4a: ;
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x2b1u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    E_10292c5d: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u));
    E_10292c64: ;
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x2b4u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    E_10292c77: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
    E_10292c7e: ;
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x2b7u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    E_10292c91: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u));
    E_10292c98: ;
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103bb254u, 0x2bau, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    E_10292cab: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu));
    E_10292cb2: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = sqMemFree(eax, 0x103bb254u, 0x2bdu, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    E_10292cc5: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) != 0u)
    {
    E_10292cca: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
            goto L_10292cea;
        }
        edi = 0u;
L_10292cd3: ;
    E_10292cd3: ;
        t14 = edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
        *out_ecx = t14;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); (SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(t14, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu)))
        {
            edx = t16;
            edi = edi + 1u;
            goto L_10292cd3;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
        ecx = t15;
L_10292cea: ;
    E_10292cea: ;
        t17 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t17;
        t18 = sqMemFree(t17, 0x103bb254u, 0x2c2u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    E_10292d00: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x1cu), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t21 = (SqMem_AllocZeroed(arg2, 4u, 0x103bb254u, 0x2c9u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(t21));
    *out_ecx = t22;
    *out_edx = t23;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2)); pnx_callee_eax = (*out_eax); t24 = (SqMem_AllocZeroed(arg2, 4u, 0x103bb254u, 0x2cau, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(t24));
    *out_ecx = t25;
    *out_edx = t26;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2)); pnx_callee_eax = (*out_eax); t27 = (SqMem_AllocZeroed(arg2, 4u, 0x103bb254u, 0x2cbu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(t27));
    *out_ecx = t28;
    *out_edx = t29;
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2)); pnx_callee_eax = (*out_eax); t30 = (SqMem_AllocZeroed(arg2, 4u, 0x103bb254u, 0x2ccu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x4cu), (uint32_t)(t30));
    t33 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) * arg2;
    *out_eax = t33;
    *out_ecx = t31;
    *out_edx = t32;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t34 = (SqMem_AllocZeroed(t33, 4u, 0x103bb254u, 0x2cdu, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x2cu), (uint32_t)(t34));
    *out_ecx = t35;
    *out_edx = t36;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(t33)); xi_st32(pnx_sp0 + (-24), (uint32_t)(4u)); t37 = SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(arg1, (*out_eax), (pnx_sp0_src - 0x24u), out_ecx, out_edx); }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, arg1 + 0x54u), (uint8_t)(0u));
    *out_ecx = t38;
    *out_edx = t39;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); t40 = (SqMem_AllocZeroed(arg2, 1u, 0x103bb254u, 0x2d2u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x50u), (uint32_t)(t40));
    if ((int32_t)arg2 <= 0) goto L_10292dbb;
    eax = t40;
    ecx = t41;
    edx = t42;
    ebx = 0u;
L_10292d9e: ;
    E_10292d9e: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = (SqmoPlaybackChannel_Update(arg1, ebx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if ((int32_t)(ebx + 1u) < (int32_t)arg2)
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        ebx = ebx + 1u;
        goto L_10292d9e;
    }
    E_10292dad: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(arg2 * 4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10292dbb: ;
    E_10292dbb: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(arg2 * 4u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
