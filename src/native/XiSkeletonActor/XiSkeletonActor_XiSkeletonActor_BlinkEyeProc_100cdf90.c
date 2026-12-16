/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cdf90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_BlinkEyeProc_100cdf90.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "rand_103149e0.h"

void XiSkeletonActor_XiSkeletonActor_BlinkEyeProc(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cdfb8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100cdfb8;
    case 0x100cdfe1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100cdfe1;
    case 0x100cdfecu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); goto E_100cdfec;
    case 0x100ce00fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ce00f;
    case 0x100ce01cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); goto E_100ce01c;
    case 0x100ce024u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); goto E_100ce024;
    case 0x100ce028u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); goto E_100ce028;
    case 0x100ce02au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); goto E_100ce02a;
    case 0x100ce046u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct XiSkeletonActor *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ce046;
    case 0x100ce066u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100ce066;
    default: break;
    }
E_100cdf90:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-12)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, (double)(self->field_0x8b8) - d4);
    self->field_0x8b8 = (float)((float)d5);
;
    if (!(d5 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        loc_c = in_esi;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = t2;
        edx = t3;
E_100cdfb8:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t6 = rand(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
        t7 = xi_divs(t6, 0x1e0u);
        t8 = xi_mods(t6, 0x1e0u);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
        t9 = (self->field_0x8aa);
        self->field_0x8b8 = (float)((float)(double)(int32_t)t8);
;
        if ((uint8_t)t9 != 0u)
        {
            loc_c = in_esi;
        }
        else
        {
            eax = (t7 & 0xffffff00u) | t9;
            edx = t8;
E_100cdfe1:
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t10 = CXiSkeletonActor_IsReadCompleteBody(XI_PTRP(unsigned char *, self), eax, 0u, machine_edx, 0u, machine_edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            if ((uint8_t)t10 == 0u)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
E_100cdfec:
                XI_GLOBAL(uint32_t, 0x1048a38cu) = (uint32_t)(0u);
;
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
                *out_edx = (self->sema);
                t11 = (self->sema);
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (480))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)));
                t13 = machine_edx;
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))));
                if (xi_ld32(XI_PTR(unsigned char *, t12) + (0)) == 0u)
                {
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
                    edx = t13;
                    loc_8 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
E_100ce00f:
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    t14 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx, edx, &pnx_callee_edx);
                    if ((uint8_t)t14 == 0u)
                    {
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
                    else
                    {
E_100ce01c:
                        if (xi_ld32(pnx_sp0 + (-8)) == 0u)
                        {
                            eax = xi_ld32(pnx_sp0 + (-8));
E_100ce028:
                            ecx = 0u;
                        }
                        else
                        {
                            eax = xi_ld32(pnx_sp0 + (-8));
E_100ce024:
                            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                        }
E_100ce02a:
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x33657965u));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x2bu));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                        t15 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), ecx, 0x2bu, 0x33657965u), 0u);
                        t16 = machine_edx;
                        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))));
                        if (xi_ld32(XI_PTR(unsigned char *, t15) + (0)) == 0u)
                        {
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
                            edx = t16;
E_100ce046:
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                            (CXiSkeletonActor_SetSlotMotion((uint32_t)(uintptr_t)(self), eax, 0x3f800000u, 0x3f800000u, 1u, 0x3f800000u, 0x3f800000u, 3u, eax, (uint32_t)(uintptr_t)(self), 0u, edx), 0u);
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
                    }
                }
            }
        }
    }
E_100ce066:
    *out_esi = loc_c;
    return;
}
