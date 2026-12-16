/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026fbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelMinMax_ComputeMinMax_1026fbd0.h"
#include "Mdl_ComputeSlotBounds_1026ffa0.h"
#include "SqBounds_Reset_1028d9c0.h"

uint32_t ModelMinMax_ComputeMinMax(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d10;
    double d11;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
    (SqBounds_Reset(XI_CAST(uint32_t *, t1)), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t4 <= 0)
    {
        eax = t4;
        ebx = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_1026fc6b;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    ebp = 0u;
    esi = 0u;
    loc_1c = in_ebp;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_28 = in_ebx;
L_1026fbf5: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t5 = Mdl_ComputeSlotBounds(0u, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), ebp, ebx, ecx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = in_ecx;
    t7 = machine_edx;
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = edi;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)) - edi;
        ebx = 3u;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)) - edi;
L_1026fc1f: ;
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx));
        if (!(d8 < (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            t9 = xi_ld32(XI_PTR(unsigned char *, ecx + edx));
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t9));
            eax = t9;
        }
        d10 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi));
        d11 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
        if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            t12 = xi_ld32(XI_PTR(unsigned char *, ecx + esi));
            xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t12));
            eax = t12;
        }
        if (ebx != 1u)
        {
            ecx = ecx + 4u;
            ebx = ebx - 1u;
            goto L_1026fc1f;
        }
        ecx = ecx + 4u;
        ebp = 1u;
        esi = arg_0x4;
    }
    t13 = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    arg_0x4 = (uint32_t)(esi + 1u);
    if ((int32_t)(esi + 1u) < (int32_t)t13)
    {
        esi = esi + 1u;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1026fbf5;
    }
    eax = t13;
    if (ebp == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-40));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_1026fc6b;
    }
    ebx = xi_ld32(pnx_sp0 + (-40));
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_1026fc6b: ;
    *out_ebx = ebx;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    return 0xffffffffu;
    return eax;
}
