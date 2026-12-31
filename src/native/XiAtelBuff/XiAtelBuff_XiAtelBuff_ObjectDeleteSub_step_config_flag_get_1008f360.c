/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_1008f360.h"
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step_1008e1e0.h"
#include "XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet_1008f500.h"
#include "XiAtelBuff_fn_1009aec0_1009aec0.h"

uint32_t XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get(uint32_t pnx_entry, struct XiAtelBuff *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d20;
    double d24;
    double d27;
    double d28;
    double d3;
    double d6;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_18_f;
    double loc_4_f;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1008f373u: eax = (*out_eax); self = XI_CAST(struct XiAtelBuff *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f373;
    case 0x1008f385u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f385;
    case 0x1008f39au: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f39a;
    case 0x1008f3d7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f3d7;
    case 0x1008f3e7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f3e7;
    case 0x1008f3f2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f3f2;
    case 0x1008f3f6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f3f6;
    case 0x1008f401u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f401;
    case 0x1008f40au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f40a;
    case 0x1008f413u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f413;
    case 0x1008f41du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f41d;
    case 0x1008f42bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f42b;
    case 0x1008f44eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f44e;
    case 0x1008f49fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f49f;
    case 0x1008f4bau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f4ba;
    case 0x1008f4d1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f4d1;
    case 0x1008f4d3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct XiAtelBuff *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f4d3;
    case 0x1008f4e9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1008f4e9;
    case 0x1008f4ebu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1008f4eb;
    default: break;
    }
E_1008f360:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1008f373:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t1 = (KaMenuBuff_fn_10193890(7u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
        }
        else
        {
            edx = t2;
E_1008f385:
            if (((self->field_0x134) >> 0x15u & 0xfu) != 2u)
            {
                eax = ((self->field_0x134) >> 0x15u & 0xfu) - 2u;
            }
            else
            {
                eax = ((self->field_0x134) >> 0x15u & 0xfu) - 2u;
E_1008f39a:
                pnx_esp = pnx_sp0_src - 0x28u;
                *out_eax = XiAtelBuff_fn_1009aec0(XI_PTRP(struct XiAtelBuff *, self), pnx_st, pnx_top, 0u);
                d3 = xi_fpop(pnx_st, pnx_top);
                t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
                t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (8));
                d6 = (double)(float)xi_fr(pnx_fcw, d3 * d3);
                t7 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
                t8 = (self->field_0x2a6);
                arg_0x4 = (uint32_t)(0u);
                if ((uint16_t)t8 == 0u)
                {
                    ebx = 0u;
                    loc_10 = t4;
                    loc_8 = t5;
                    loc_4_f = d6;
                    loc_c = t7;
                }
                else
                {
                    eax = (t5 & 0xffff0000u) | t8;
                    edx = t7;
                    loc_10 = t4;
                    loc_8 = t5;
                    loc_4_f = d6;
                    loc_c = t7;
E_1008f3d7:
                    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u)) == 0u)
                    {
                        ebx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
                    }
                    else
                    {
                        ebx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
                        eax = (uint16_t)eax;
E_1008f3e7:
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x28u;
                        t9 = (XiAtelBuff_ObjectDeleteSub_step_config_flag_get_shared_step(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t10 = (*out_edx);
                        if (t9 == 0u)
                        {
                            eax = t9;
                            edx = t10;
                        }
                        else
                        {
                            eax = t9;
                            edx = t10;
E_1008f3f2:
                            arg_0x4 = (uint32_t)(ebx);
                        }
E_1008f3f6:
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x28u;
                        t11 = (CTkTarget_OnDrawPrimitive_shared_step_a(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t12 = (*out_edx);
                        if (t11 != 0u)
                        {
                            eax = t11;
                            edx = t12;
E_1008f401:
                            *out_eax = eax;
                            pnx_esp = pnx_sp0_src - 0x28u;
                            t13 = (CTkTarget_OnDrawPrimitive_shared_step_a(XI_CAST(uint32_t *, ebx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                            ebx = t13;
                        }
                    }
                }
E_1008f40a:
                eax = 0x10480af0u;
                loc_14 = 0x10480af0u;
L_1008f413: ;
E_1008f413:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1008f41d:
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) != 0u)
                    {
                        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
E_1008f42b:
                        t14 = arg_0x4;
                        t15 = (uint8_t)(uintptr_t)(self->field_0x138);
                        *out_ebx = ebx;
                        *out_eax = eax;
                        pnx_esp = pnx_sp0_src - 0x28u;
                        t16 = XiAtelBuff_XiAtelBuff_ObjectDeleteSub_step_config_flag_get_step_call_helper_for_DrawPet(0u, t14, eax, in_ebp, ebx, in_edi, t15, esi, in_zf, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x14u), ebx, t15, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t17 = (*out_edx);
                        if ((uint8_t)t16 != 0u)
                        {
                            edx = t17;
E_1008f44e:
                            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            pnx_esp = pnx_sp0_src - 0x28u;
                            t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                            d20 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t19) + (0)) - cow_bits2f(loc_10));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t22 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                            t23 = (*out_edx);
                            d24 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (4)) - cow_bits2f(loc_c));
                            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                            d27 = xi_fr(pnx_fcw, d24 * d24);
                            if ((xi_fsw(d27, (double)(XI_GLOBAL(float, 0x1032a98cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                            {
                                x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t26) + (8)) - cow_bits2f(loc_8));
E_1008f4d1: ;
                            }
                            else
                            {
                                eax = xi_fsw(d27, (double)(XI_GLOBAL(float, 0x1032a98cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                                loc_18_f = d20;
                                x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t26) + (8)) - cow_bits2f(loc_8));
E_1008f49f:
                                d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * x0) + xi_fr(pnx_fcw, loc_18_f * loc_18_f));
                                if (d28 <= loc_4_f)
                                {
E_1008f4ba:
                                    t29 = ((xi_ld32(XI_PTR(unsigned char *, esi) + (136)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, esi) + (136)) >> 8u & 0xf9u) << 8u) ^ 0x600u;
                                    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(t29));
                                }
                            }
                        }
                    }
                }
E_1008f4d3:
                if ((int32_t)(loc_14 + 4u) < (int32_t)0x10482ef0u)
                {
                    eax = loc_14 + 4u;
                    loc_14 = loc_14 + 4u;
                    goto L_1008f413;
                }
                eax = loc_14 + 4u;
E_1008f4e9: ;
            }
        }
    }
E_1008f4eb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
