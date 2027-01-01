/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1003e6b0_1003e6b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoD3aRes_create_buffers_inner_step_10075fd0.h"
#include "CMoD3aRes_create_buffers_inner_step_a_10075fb0.h"
#include "DynVB_Constructor_10043df0.h"
#include "DynVB_Create_10043e50.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "Mem_AllocObject_10028640.h"
#include "TexRef_ResolveByName_10075520.h"
#include "YmMmdElem_YmMmdElem_empty_1003e8d0.h"

void YmScheduler_fn_1003e6b0(struct YmScheduler *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d17;
    double d21;
    double d34;
    double d36;
    double d37;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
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
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    YmMmdElem_YmMmdElem_empty();
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    *out_ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x38u;
    *out_edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t5 = TexRef_ResolveByName(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        ecx = t6;
        goto L_1003e717;
    }
    eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    ecx = t6;
    edx = t7;
    ebx = t2;
    ebp = t3;
    edi = t4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
    t8 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), 0x10u, 4u, edx, (pnx_sp0_src - 0x38u), out_ecx, out_edx);
    t9 = (*out_edx);
    t10 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t8), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, t8 + 4u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, t8 + 8u), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, t8 + 0xcu), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    eax = t8;
    edx = t9;
L_1003e70f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1003e717: ;
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) << 2u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t11));
    t12 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), t11, 4u, t11, (pnx_sp0_src - 0x38u), out_ecx, out_edx);
    t13 = (*out_edx);
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t12));
    if ((int16_t)t14 <= 0)
    {
        eax = t12;
        ecx = t12;
        edx = t13;
        ebx = 0u;
        goto L_1003e767;
    }
    eax = t12;
    ecx = t12;
    ebx = 0u;
    ebp = 0u;
    edi = (uint32_t)(uintptr_t)(self) + 0x48u;
L_1003e739: ;
    xi_st16(XI_PTR(unsigned char *, ecx + 2u), (uint16_t)((uint16_t)ebx));
    xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, edi + 2u))));
    if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi + 2u)) * 0x90u;
        ecx = ecx + 4u;
        ebx = ebx + xi_ld8(XI_PTR(unsigned char *, edi + 2u)) * 6u;
        ebp = ebp + 1u;
        edi = edi + xi_ld8(XI_PTR(unsigned char *, edi + 2u)) * 0x90u + 4u;
        goto L_1003e739;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edi + 2u)) * 0x90u;
    ecx = ecx + 4u;
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    ebx = ebx + xi_ld8(XI_PTR(unsigned char *, edi + 2u)) * 6u;
L_1003e767: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) >= 1)
    {
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x37u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t15 = (CMoD3aRes_create_buffers_inner_step_a((uint32_t)(uintptr_t)(self) + 0x38u, &pnx_callee_eax), pnx_callee_eax); }
            t16 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            d17 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int64_t)cow_i64(t15, 0u));
            xi_stf32(pnx_sp0 + (-28), (float)((float)d17));
            *out_edx = t16;
            { pnx_callee_eax = (*out_eax); t18 = (CMoD3aRes_create_buffers_inner_step((uint32_t)(uintptr_t)(self) + 0x38u, &pnx_callee_eax), pnx_callee_eax); }
            t19 = (*out_ecx);
            t20 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            d21 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int64_t)cow_i64(t18, 0u));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d21));
            eax = t18;
            ecx = t19;
            edx = t20;
        }
    }
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x48u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t22 = Allocator_Generic(0x48u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        edx = t23;
        goto L_1003e70f;
    }
    eax = t22;
    edx = t23;
    *out_eax = eax;
    *out_edx = edx;
    t24 = DynVB_Constructor(XI_CAST(unsigned char *, eax), out_edx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t24));
    if (t24 == 0u)
    {
        eax = t24;
        edx = t25;
        goto L_1003e70f;
    }
    eax = t24;
    edx = t25;
    edi = t24;
    loc_10 = t24;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x152u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    *out_ebp = (uint32_t)(uintptr_t)(self) + 0x48u;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(0u)); t26 = DynVB_Create(XI_CAST(unsigned char *, edi), ebx, 0x152u, 0u, (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi); }
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    *out_edx = t27;
    t28 = DynVB_Reserve(XI_CAST(unsigned char *, (*out_ecx)), ebx, (pnx_sp0_src - 0x34u), out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = DynVB_Lock(0u, XI_CAST(unsigned char *, edi), (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t31 = (*out_edx);
    if (t30 == 0u)
    {
        eax = t30;
        edx = t31;
        goto L_1003e8ba;
    }
    eax = t30;
    edx = t31;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) > 0)
    {
        ebp = (uint32_t)(uintptr_t)(self) + 0x48u;
        loc_14 = 0u;
L_1003e829: ;
        if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, ebp + 2u)) * 6u) > 0)
        {
            ecx = ebp + 8u;
            edi = 0u;
L_1003e83c: ;
            t32 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(t32));
            t33 = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
            d34 = (double)xi_ldf32(pnx_sp0 + (-28));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t33));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
            t35 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t35));
            d36 = xi_fr(pnx_fcw, d34 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)));
            xi_stf32(XI_PTR(unsigned char *, eax + 0x1cu), (float)((float)d36));
            d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x10u)));
            xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0x3f800000u));
            xi_stf32(XI_PTR(unsigned char *, eax + 0x20u), (float)((float)d37));
            if ((int32_t)(edi + 1u) < (int32_t)(xi_ld8(XI_PTR(unsigned char *, ebp + 2u)) * 6u))
            {
                eax = eax + 0x24u;
                ecx = ecx + 0x18u;
                edi = edi + 1u;
                goto L_1003e83c;
            }
            eax = eax + 0x24u;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
        if ((int32_t)(loc_14 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)))
        {
            ebp = ebp + xi_ld8(XI_PTR(unsigned char *, ebp + 2u)) * 0x90u + 4u;
            loc_14 = loc_14 + 1u;
            goto L_1003e829;
        }
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
        edi = xi_ld32(pnx_sp0 + (-16));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(edi));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    { *out_eax = DynVB_Unlock(XI_CAST(unsigned char *, edi)); return; }
L_1003e8ba: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    { *out_eax = DynVB_Unlock(XI_CAST(unsigned char *, edi)); return; }
}
