/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008da00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_IdleDefMotion_1008da00.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "fn_103149e0_103149e0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiAtelBuff_IdleDefMotion(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1008da13u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da13;
    case 0x1008da20u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da20;
    case 0x1008da2bu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da2b;
    case 0x1008da30u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da30;
    case 0x1008da3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da3d;
    case 0x1008da47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da47;
    case 0x1008da4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da4d;
    case 0x1008da57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da57;
    case 0x1008da5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da5d;
    case 0x1008da67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da67;
    case 0x1008da6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da6f;
    case 0x1008da7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da7d;
    case 0x1008da86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da86;
    case 0x1008da8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da8f;
    case 0x1008da98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1008da98;
    case 0x1008dac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008dac5;
    case 0x1008dae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008dae4;
    case 0x1008daf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008daf2;
    case 0x1008dafeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008dafe;
    case 0x1008db09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008db09;
    case 0x1008db1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1008db1d;
    case 0x1008db2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1008db2f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 0x20u) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008da13: ;
        if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) & 0xff000000u) == 0u)
        {
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
        }
        else
        {
    E_1008da20: ;
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 2u)
            {
                ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
                goto L_1008da30;
            }
            ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_1008da2b: ;
            if ((uint8_t)ecx != 7u) goto L_1008da67;
L_1008da30: ;
    E_1008da30: ;
            if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) < 0x3c0u)
            {
                eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
                goto L_1008da47;
            }
            eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    E_1008da3d: ;
            if ((uint16_t)eax <= 0x3c9u)
            {
                loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_esi;
                goto L_1008db2f;
            }
L_1008da47: ;
    E_1008da47: ;
            if ((uint16_t)eax < 0x979u) goto L_1008da57;
    E_1008da4d: ;
            if ((uint16_t)eax <= 0x97du)
            {
                loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_esi;
                goto L_1008db2f;
            }
L_1008da57: ;
    E_1008da57: ;
            if ((uint16_t)eax < 0x9bfu) goto L_1008da67;
    E_1008da5d: ;
            if ((uint16_t)eax <= 0x9c3u)
            {
                loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_esi;
                goto L_1008db2f;
            }
L_1008da67: ;
    E_1008da67: ;
            if ((int8_t)edx < 0)
            {
                loc_4 = (uint32_t)(uintptr_t)(self);
                loc_8 = in_esi;
            }
            else
            {
    E_1008da6f: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) != 0u)
                {
                    loc_4 = (uint32_t)(uintptr_t)(self);
                    loc_8 = in_esi;
                }
                else
                {
    E_1008da7d: ;
                    if ((uint8_t)ecx == 3u)
                    {
                        loc_4 = (uint32_t)(uintptr_t)(self);
                        loc_8 = in_esi;
                    }
                    else
                    {
    E_1008da86: ;
                        if ((uint8_t)ecx == 4u)
                        {
                            loc_4 = (uint32_t)(uintptr_t)(self);
                            loc_8 = in_esi;
                        }
                        else
                        {
    E_1008da8f: ;
                            if ((uint8_t)ecx == 5u)
                            {
                                loc_4 = (uint32_t)(uintptr_t)(self);
                                loc_8 = in_esi;
                            }
                            else
                            {
    E_1008da98: ;
                                t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bau));
                                xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
                                xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)(double)(int32_t)t1));
                                *out_ecx = ecx;
                                *out_edx = edx;
                                t2 = CTkInputCtrl_fn_10014cf0(t1, 0u, pnx_st, pnx_top, pnx_fcw);
                                t3 = (*out_ecx);
                                t4 = (*out_edx);
                                d5 = xi_fpop(pnx_st, pnx_top);
                                *out_ecx = t3;
                                *out_edx = t4;
                                d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d5);
                                xi_fpush(pnx_st, pnx_top, d6);
                                t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                t8 = (*out_ecx);
                                t9 = (*out_edx);
                                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bau), (uint16_t)((uint16_t)t7));
                                if ((int16_t)t7 >= 0)
                                {
                                    edx = t9;
                                }
                                else
                                {
                                    eax = t7;
                                    ecx = t8;
                                    edx = t9;
    E_1008dac5: ;
                                    *out_eax = eax;
                                    t10 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0xcu), out_edx);
                                    t11 = xi_divs(t10, 0x258u);
                                    t12 = xi_mods(t10, 0x258u);
                                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bau), (uint16_t)((uint16_t)(t12 + 0x258u)));
                                    *out_eax = t11;
                                    t13 = fn_103149e0(XI_CAST(unsigned char *, 0x258u), t12 + 0x258u, (pnx_sp0_src - 0xcu), out_edx);
                                    t14 = (*out_edx);
                                    if (t13 & 1u)
                                    {
                                        edx = t14;
    E_1008daf2: ;
                                        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu));
                                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u), (uint32_t)(t16));
                                    }
                                    else
                                    {
    E_1008dae4: ;
                                        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u));
                                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u), (uint32_t)(t15));
                                        edx = t15;
                                    }
                                }
    E_1008dafe: ;
                                if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u)
                                {
                                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                                }
                                else
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_1008db09: ;
                                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10330ebcu));
                                    *out_eax = eax;
                                    t17 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0x10330ebcu, edx, &pnx_callee_eax, out_edx);
                                    if ((uint8_t)t17 == 0u)
                                    {
                                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                                    }
                                    else
                                    {
    E_1008db1d: ;
                                        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u));
                                        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x7c8u), (uint32_t)(t18));
                                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_1008db2f: ;
    E_1008db2f: ;
    *out_esi = loc_8;
    return;
}
