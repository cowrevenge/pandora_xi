/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001dc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Tex_DrawNamedTexturePreview_1001dc70.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP_1001dd00.h"
#include "Util_Copy16Bytes_10039810.h"

void Tex_DrawNamedTexturePreview(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d12;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-28)));
    Util_Copy16Bytes(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), (uint32_t)(uintptr_t)(self + 0x31u), &pnx_callee_ecx, &pnx_callee_edx);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x1047b970u));
    t3 = (uint32_t)(uintptr_t)((TexMgr_FindByName((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)(self), 0u, eax, t2, edx, &pnx_callee_eax), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u)
    {
        eax = t3;
        edx = t5;
        ebx = in_ebx;
    }
    else
    {
        ecx = t4;
        esi = t3;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100384b0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-20)), arg1, arg2, 0u);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (64)) == 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
            esi = eax;
        }
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        t7 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t8 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (244))))(t7, t6, 0u, esi);
        t10 = in_ecx;
        t11 = machine_edx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
        d12 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)));
        xi_stf32(pnx_sp0 + (-36), (float)((float)d12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
        *out_ebx = arg1;
        *out_edx = t11;
        t13 = (Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(0u, arg1, cow_f2bits(d12), eax, edx, arg1, cow_f2bits(d12), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t14 = machine_edx;
        eax = t13;
        edx = t14;
        ebx = xi_ld32(pnx_sp0 + (-32));
    }
    *out_ebx = ebx;
    *out_edx = edx;
    return;
}
