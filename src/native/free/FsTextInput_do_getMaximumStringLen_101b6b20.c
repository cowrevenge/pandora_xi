/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_do_getMaximumStringLen_101b6b20.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"
#include "FsTextBuffer_append_101b4c20.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"

void FsTextInput_do_getMaximumStringLen(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = xi_ld8(self + (61676));
    xi_st8(self + (61218), (uint8_t)(0u));
    if ((uint8_t)t1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        goto L_101b6bac;
    }
    if (xi_ld32(self + (61708)) != 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b6bac;
    }
    eax = xi_ld32(self + (61708));
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = xi_ld32(self + (35952));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getMaximumStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t4 = (*out_edx);
    if ((int32_t)(t2 + t3 + 2u) > (int32_t)xi_ld32(self + (61720)))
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (uint32_t)(uintptr_t)(FsTextBuffer_append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), t5, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), 0u, edx, 0u, &pnx_callee_ecx));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t9 = (uint32_t)(uintptr_t)(FsTextBuffer_append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), t6, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), 0u, t8, 0u, &pnx_callee_ecx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, &pnx_callee_eax), 0u));
    t12 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_101b6bf7;
    }
    edx = t12;
    t13 = xi_ld32(self + (35952));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu));
    *out_eax = t13;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = (uint32_t)(uintptr_t)(FsTextInput_updateWordCompletion(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu), t13, in_cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, in_edi, edx, in_esi, t13, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t15 = (*out_edx);
    if ((int32_t)t14 <= 0)
    {
        eax = t14;
        edx = t15;
        goto L_101b6bf7;
    }
    eax = t14;
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t16 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t18 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t18;
    return;
L_101b6bac: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    t19 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t19));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t20 = (uint32_t)(uintptr_t)(FsTextInput_isAcceptedChar((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t19, 2u, eax, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t22 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getMaximumStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
        t23 = (*out_edx);
        if ((int32_t)(t22 + 2u) > (int32_t)xi_ld32(self + (61720)))
        {
            eax = t22 + 2u;
            edx = t23;
        }
        else
        {
            edx = t23;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            arg_0x4 = (uint32_t)((uint8_t)(ebx >> 8u));
            arg_0x5 = (uint32_t)((uint8_t)ebx);
            arg_0x6 = (uint32_t)(0u);
            *out_eax = (uint8_t)(ebx >> 8u);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t24 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_addString(0u, (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 2u, in_af, in_cf, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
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
    return;
}
