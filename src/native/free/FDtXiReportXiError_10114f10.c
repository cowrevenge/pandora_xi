/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiReportXiError_10114f10.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtReportError_1010feb0.h"
#include "FDtXi_fn_10114250_10114250.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "operator_delete_10311bf0.h"
#include "xiGetTime_100dbe10.h"

void FDtXiReportXiError(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10114f24u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10114f24;
    case 0x10114f2cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10114f2c;
    case 0x10114f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10114f31;
    case 0x10114f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; goto E_10114f38;
    case 0x10114f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10114f3b;
    case 0x10114f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10114f47;
    case 0x10114f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10114f60;
    case 0x10114f6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10114f6c;
    case 0x10114f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10114f74;
    case 0x10114f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10114f7b;
    case 0x10114f88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_10114f88;
    case 0x10114f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10114f8d;
    case 0x10114f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10114f92;
    case 0x10114f9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10114f9f;
    case 0x10114fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10114fa9;
    case 0x10114fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114fc8;
    case 0x10114fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114fce;
    case 0x10114fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114fd7;
    case 0x10114fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114fe7;
    case 0x10114fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114fec;
    case 0x10114ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114ff8;
    case 0x10114fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114fff;
    case 0x10115005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115005;
    case 0x10115008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10115008;
    case 0x1011500eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011500e;
    case 0x10115011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10115011;
    default: break;
    }
E_10114f10:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
        edx = in_edx;
        edi = in_edi;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
    }
    else
    {
E_10114f24:
        t1 = (XI_GLOBAL(uint32_t, 0x104e1708u));
        if (t1 == 0u)
        {
            eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
        }
        else
        {
E_10114f2c:
            *out_eax = in_eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t2 = (uint32_t)(uintptr_t)(xiGetTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            eax = t2;
            ecx = t3;
            edx = t4;
E_10114f31:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
            *out_esi = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t5 = (FDtReportError(arg1, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            eax = t5;
            ecx = t6;
            edx = t7;
E_10114f38:
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
E_10114f3b:
        t8 = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
        if (t8 == 0u)
        {
            edi = in_edi;
        }
        else
        {
E_10114f47:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)arg1));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;
            t9 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            eax = t9;
            ecx = t10;
            edx = t11;
E_10114f60:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
            if (arg2 == 0u)
            {
                ebx = 0u;
            }
            else
            {
E_10114f6c:
                if (arg3 == 0u)
                {
                    ebx = 0u;
                }
                else
                {
E_10114f74:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(8u));
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x18u;
                    t12 = Allocator_Generic(8u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    eax = t12;
                    ecx = t13;
                    edx = t14;
E_10114f7b:
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
                    if (eax == 0u)
                    {
                        ebx = eax;
                    }
                    else
                    {
                        ebx = eax;
E_10114f88:
                        if (arg3 < 0x40u)
                        {
                            edi = arg3;
                        }
                        else
                        {
E_10114f8d:
                            edi = 0x40u;
                        }
E_10114f92:
                        t15 = (edi + 3u & 0xffffff00u) | (edi + 3u & 0xfcu);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
                        *out_eax = t15;
                        pnx_esp = pnx_sp0_src - 0x18u;
                        t16 = fn_10312fd6(t15, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        eax = t16;
                        ecx = t17;
                        edx = t18;
                        ebp = edi + 3u;
E_10114f9f:
                        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(eax));
                        if (eax == 0u)
                        {
E_10114fc8:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
                            *out_eax = eax;
                            pnx_esp = pnx_sp0_src - 0x20u;
                            t20 = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                            t21 = (*out_edx);
                            eax = t20;
                            edx = t21;
E_10114fce:
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                            ebx = 0u;
                        }
                        else
                        {
E_10114fa9:
                            t19 = edi;
                            esi = arg2;
                            edi = eax;
                            ecx = t19 >> 2u;
                            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                            ecx = t19 & 3u;
                            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                            xi_st8(pnx_sp0 + (-9), (uint8_t)(ebp >> 2u & 0x1fu));
                            eax = (ebp >> 2u & 0xffffff00u) | (ebp >> 2u & 0x1fu);
                            edx = t19;
                        }
                    }
                }
            }
E_10114fd7:
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            t22 = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
            pnx_esp = pnx_sp0_src - 0x20u;
            *out_eax = (FDtXi_fn_10114250(0u, XI_CAST(struct FDtXi *, t22), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            ecx = t23;
            edx = t24;
E_10114fe7:
            if (ebx == 0u)
            {
                edi = xi_ld32(pnx_sp0 + (-32));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                edi = xi_ld32(pnx_sp0 + (-32));
E_10114fec:
                t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) - 1u;
                t26 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t25));
                if (t26 >= 2u)
                {
                    edx = t25;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
                else
                {
                    edx = t25;
E_10114ff8:
                    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10114fff:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                        *out_ebx = ebx;
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x14u;
                        t27 = (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, ebp, ebx, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t28 = (*out_ecx);
                        t29 = (*out_edx);
                        eax = t27;
                        ecx = t28;
                        edx = t29;
E_10115005: ;
                    }
E_10115008:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
                    *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                    t30 = (*out_edx);
                    edx = t30;
E_1011500e:
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
            }
        }
    }
E_10115011:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = edi;
    *out_ebp = loc_18;
    *out_edx = edx;
    return;
}
