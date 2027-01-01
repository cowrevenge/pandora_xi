/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c892a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_sPLT_102c892a.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_sPLT(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102c8953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8953;
    case 0x102c8967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8967;
    case 0x102c899cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c899c;
    case 0x102c89a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c89a3;
    case 0x102c8a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a0b;
    case 0x102c8a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a0c;
    case 0x102c8a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c8a29;
    default: break;
    }

    t1 = arg4 * 0x10u + xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 0xd8u)) * 0x10u;
    *out_eax = t1;
    t2 = arg_0x8;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self))); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp)); t3 = png_malloc_warn(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, t1, (*out_eax), (*out_edi), in_edx, (pnx_sp0_src - 0x1cu)); }
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        ebx = t2;
        loc_8 = t3;
    E_102c8967: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xd8u)) << 4u;
        t6 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xd4u));
        *out_eax = eax;
        *out_ecx = t5;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); t7 = fn_103169e0(0u, eax, t6, t5, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xd4u));
        *out_ecx = t8;
        png_free(0u, arg1, t10, (*out_eax), t9, (pnx_sp0_src - 0x28u), out_edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx + 0xd4u), (uint32_t)(0u));
        arg_0x8 = 0u;
        if ((int32_t)arg4 > 0)
        {
            ecx = t11;
            edx = t12;
    E_102c899c: ;
            eax = arg3;
            edi = arg3 + 0xcu;
L_102c89a3: ;
    E_102c89a3: ;
            t13 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
            *out_ecx = ecx;
            *out_edx = edx;
            t14 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xd8u));
            t15 = arg_0x8;
            t16 = fn_10317480(t13, eax, (*out_edx), out_edx);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            *out_eax = t16 + 1u;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(t13)); pnx_callee_eax = (*out_eax); t19 = png_malloc(0u, XI_CAST(unsigned char *, t17), arg1, t16 + 1u, (*out_ebx), (*out_edi), t18, (*out_esi), (*out_edi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, loc_8 + t14 * 0x10u + t15 * 0x10u), (uint32_t)(t19));
            t22 = xi_ld32(XI_PTR(unsigned char *, edi - 0xcu));
            *out_edi = edi;
            *out_ecx = t20;
            { xi_st32(pnx_sp0 + (-36), (uint32_t)(t22)); xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1)); fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t19, (*out_eax), (*out_edi), t21, (pnx_sp0_src - 0x2cu), &pnx_callee_edi); }
            t23 = (*out_ecx);
            t24 = (*out_edx);
            t25 = (*out_edi);
            t26 = xi_ld32(XI_PTR(unsigned char *, t25)) << 4u;
            *out_eax = t26;
            { xi_st32(pnx_sp0 + (-40), (uint32_t)(t19)); pnx_callee_eax = (*out_eax); t27 = png_malloc(0u, XI_CAST(unsigned char *, t23), arg1, t26, (*out_ebx), (*out_edi), t24, (*out_esi), (*out_edi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t28 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, loc_8 + t14 * 0x10u + t15 * 0x10u + 8u), (uint32_t)(t27));
            t29 = xi_ld32(XI_PTR(unsigned char *, t25)) << 4u;
            t30 = xi_ld32(XI_PTR(unsigned char *, t25 - 4u));
            *out_ecx = t29;
            *out_edx = t28;
            { xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-44), (uint32_t)(t26)); fn_103169e0(0u, t27, t30, t29, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t31 = (*out_ecx);
            t32 = (*out_edx);
            t33 = xi_ld32(XI_PTR(unsigned char *, t25));
            arg_0x8 = arg_0x8 + 1u;
            xi_st32(XI_PTR(unsigned char *, loc_8 + t14 * 0x10u + t15 * 0x10u + 0xcu), (uint32_t)(t33));
            xi_st8(XI_PTR(unsigned char *, loc_8 + t14 * 0x10u + t15 * 0x10u + 4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t25 - 8u))));
            if ((int32_t)arg_0x8 < (int32_t)arg4)
            {
                eax = arg_0x8;
                ecx = t31;
                edx = t32;
                edi = t25 + 0x10u;
                goto L_102c89a3;
            }
    E_102c8a0b: ;
        }
    E_102c8a0c: ;
        xi_st8(XI_PTR(unsigned char *, ebx + 9u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx + 9u)) | 0x20u));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xd4u), (uint32_t)(loc_8));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xd8u), (uint32_t)(arg4 + xi_ld32(XI_PTR(unsigned char *, ebx + 0xd8u))));
        xi_st32(XI_PTR(unsigned char *, ebx + 0xb8u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx + 0xb8u)) | 0x20u));
    }
    else
    {
        eax = t3;
        ecx = t1;
        edx = t4;
    E_102c8953: ;
        png_warning(0u, arg1, 0x103c99c8u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    }
    E_102c8a29: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
