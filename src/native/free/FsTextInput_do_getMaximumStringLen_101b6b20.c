/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_do_getMaximumStringLen_101b6b20.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"
#include "FsTextBuffer_append_101b4c20.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"

uint32_t FsTextInput_do_getMaximumStringLen(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0ecu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xef22u), (uint8_t)(0u));
    if ((uint8_t)t1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_101b6bac;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf10cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf10cu));
        goto L_101b6bac;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf10cu));
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c70u));
    t3 = FsPhraseConstructor_getMaximumStringLen(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7e30u));
    t4 = (*out_edx);
    if ((int32_t)(t2 + t3 + 2u) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf118u)))
    {
        eax = t2 + t3 + 2u;
        edx = t4;
        goto L_101b6bf7;
    }
    eax = t2 + t3 + 2u;
    edx = t4;
    t5 = (uint8_t)(arg_0x4 >> 8u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    *out_eax = eax;
    t6 = arg_0x4;
    t7 = FsTextBuffer_append(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8aacu), t5, in_df, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &reg_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t9 = FsTextBuffer_append(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8aacu), t6, in_df, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &reg_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    { pnx_callee_eax = t9; t11 = (FsTextInput_get_wordCompletionOn(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_101b6bf7;
    }
    edx = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8c70u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x8aacu));
    *out_eax = t13;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t14 = FsTextInput_updateWordCompletion(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x8aacu, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), t13, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t15 = (*out_edx);
    if ((int32_t)t14 <= 0)
    {
        eax = t14;
        edx = t15;
        goto L_101b6bf7;
    }
    eax = t14;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t17 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t16 + 0x70u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t18 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t18;
    return t17;
L_101b6bac: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    t19 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    *out_edx = in_edx;
    t20 = FsTextInput_isAcceptedChar(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t19, 2u, eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
    t21 = (*out_edx);
    if ((uint8_t)t20 == 0u)
    {
        eax = t20;
        edx = t21;
    }
    else
    {
        eax = t20;
        edx = t21;
        ebx = t19;
        *out_eax = eax;
        *out_edx = edx;
        t22 = FsPhraseConstructor_getMaximumStringLen(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7e30u));
        t23 = (*out_edx);
        if ((int32_t)(t22 + 2u) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf118u)))
        {
            eax = t22 + 2u;
            edx = t23;
        }
        else
        {
            edx = t23;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)(ebx >> 8u)) << 0);
            arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)ebx) << 8);
            arg_0x4 = (arg_0x4 & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0u) << 16);
            *out_eax = (uint8_t)(ebx >> 8u);
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t24 = FsPhraseConstructor_FsPhraseConstructor_addString(0u, XI_CAST(struct FsPhraseConstructor *, (uint32_t)(uintptr_t)(self) + 0x7e30u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 2u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        }
    }
L_101b6bf7: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}
