/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001af60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_insert_blend_queue_1001af60.h"
#include "CYyMoveBlendQue_ctor_1001b3b0.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "KzQue_Kill_f_1001b520.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResource_AddRef_10071e90.h"

void KzMotionQueList_KzMotionQueList_insert_blend_queue(struct KzMotionQueList *self, uint32_t arg4, uint32_t arg5, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d12;
    double d17;
    double d18;
    double d19;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    if ((int32_t)arg5 > 4)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t1 = (KzMotionQueList_GetTail(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_edx = t3;
        t4 = (Mem_AllocDefault(0x80u, edx, edx, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        if (t1 != 0u)
        {
            eax = t4;
            edx = t5;
            edi = t1;
            loc_4 = t1;
            goto L_1001afae;
        }
        eax = t4;
        edx = t5;
        edi = t1;
        loc_4 = t1;
        if (eax == 0u)
        {
            eax = 0u;
        }
        else
        {
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t6 = (CYyMoveBlendQue_ctor(eax, eax, edx, &pnx_callee_eax), 0u);
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
        self->start = (uint32_t)(eax);
;
        if (eax == 0u) goto L_1001b0a2;
        ebx = eax;
L_1001afca: ;
        d10 = (double)xi_as_f32(arg_0x18);
        if (d10 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            arg_0x18 = (uint32_t)(0x41200000u);
        }
        t11 = arg_0x18;
        d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_as_f32(arg_0x18));
        xi_st32(XI_PTR(unsigned char *, ebx) + (40), (uint32_t)(arg5));
        xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(t11));
        xi_st8(XI_PTR(unsigned char *, ebx) + (8), (uint8_t)(1u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(0u));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)((float)d12));
        if ((int32_t)arg5 <= 0)
        {
            eax = arg5;
        }
        else
        {
            t13 = arg_0x8 - arg_0x4;
            t14 = arg_0xc;
            t15 = arg_0x4;
            arg_0x8 = (uint32_t)(t13);
            arg_0x4 = (uint32_t)(t14 - t15);
            arg_0xc = (uint32_t)(arg4 - t15);
            eax = t13;
            ecx = t14 - t15;
            ebp = 0u;
            esi = t15;
            edi = ebx + 0x70u;
L_1001b033: ;
            xi_st32(XI_PTR(unsigned char *, edi) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, edx) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                eax = arg_0x8;
                ecx = arg_0x4;
            }
            t16 = arg_0xc;
            d17 = (double)xi_ldf32(XI_PTR(unsigned char *, eax + esi));
            xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d17));
            d18 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + esi));
            xi_stf32(XI_PTR(unsigned char *, edi) + (-52), (uint32_t)((float)d18));
            xi_st8(XI_PTR(unsigned char *, ebp + ebx + 0x4cu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + t16))));
            if ((int32_t)(ebp + 1u) < (int32_t)arg5)
            {
                ebp = ebp + 1u;
                esi = esi + 4u;
                edi = edi + 4u;
                goto L_1001b033;
            }
            edx = arg5;
            edi = loc_4;
        }
        d19 = (double)arg_0x1c;
        if (!(d19 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            x0 = d19;
        }
        else
        {
            x0 = d19;
            x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
        }
        xi_stf32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)((float)x0));
        if (edi != 0u)
        {
            t20 = arg_0x18;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            (KzQue_Kill_f(XI_CAST(unsigned char *, edi), t20, 0u, t20, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        }
    }
L_1001b0a2: ;
    return;
L_1001afae: ;
    if (eax == 0u) goto L_1001b0a2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t8 = (CYyMoveBlendQue_ctor(eax, eax, edx, &pnx_callee_eax), 0u);
    t9 = machine_edx;
    if (t8 == 0u) goto L_1001b0a2;
    eax = t8;
    edx = t9;
    ebx = t8;
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(ebx));
    goto L_1001afca;
}
