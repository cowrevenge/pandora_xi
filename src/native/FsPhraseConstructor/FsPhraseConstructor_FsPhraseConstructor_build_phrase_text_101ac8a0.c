/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_build_phrase_text_101ac8a0.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_build_phrase_text(struct FsPhraseConstructor *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1f8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c8;
    uint32_t loc_1cc;
    uint32_t loc_1d0;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(0u));
    if (arg1 != 0u) goto L_101ac8cf;
    return 0xffffffffu;
L_101ac8cf: ;
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_101ac961;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    edx = in_edx;
    esi = 0u;
    loc_1c8 = 0u;
    loc_1d0 = 0u;
    loc_1cc = 0u;
L_101ac8dd: ;
    if ((int32_t)esi >= (int32_t)arg2) goto L_101ac959;
    xi_st32(pnx_sp0 + (-480), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1fcu);
    t1 = FsTextInput_IsMarkerAt(arg1, esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        xi_st32(pnx_sp0 + (-480), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-488), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-460))));
        xi_st32(pnx_sp0 + (-492), (uint32_t)(0x1c2u));
        xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-452))));
        xi_st32(pnx_sp0 + (-500), (uint32_t)(0x80u));
        xi_st32(pnx_sp0 + (-504), (uint32_t)(arg1 + esi));
        xi_st32(pnx_sp0 + (-456), (uint32_t)(1u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-460));
        *out_edx = arg3;
        pnx_esp = pnx_sp0_src - 0x1dcu;
        t6 = FsTextInput_ExpandMarkedPhrase((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1 + esi), 0x80u, (uint32_t)(pnx_sp0_src + (uint32_t)(-452)), 0x1c2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-460)), arg3, arg4, 0u, eax, 0u, in_ebx, in_edi, edx, esi, 0u, 0u, 0u, in_ebx, in_edi, esi, (pnx_esp - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        if ((int32_t)t6 < 0)
        {
            eax = t6;
            edx = t7;
            esi = xi_ld32(pnx_sp0 + (-460));
            loc_1c8 = 1u;
        }
        else
        {
            eax = t6;
            edx = t7;
            esi = xi_ld32(pnx_sp0 + (-460));
            t8 = eax + xi_ld32(pnx_sp0 + (-464));
            xi_st32(pnx_sp0 + (-464), (uint32_t)(t8));
            loc_1d0 = t8;
            loc_1c8 = 1u;
        }
    }
    else
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-480), (uint32_t)(arg1 + esi));
        *out_eax = arg1 + esi;
        pnx_esp = pnx_sp0_src - 0x1dcu;
        t4 = (char_is_double_byte_lead(arg1 + esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = t4 + xi_ld32(pnx_sp0 + (-464));
        xi_st32(pnx_sp0 + (-464), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-460), (uint32_t)(esi + t4));
        eax = t4;
        edx = t5;
        loc_1d0 = t5;
        loc_1cc = esi + t4;
        esi = esi + t4;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) != 0u) goto L_101ac8dd;
L_101ac959: ;
    if (loc_1c8 != 0u) goto L_101ac96f;
L_101ac961: ;
    *out_edx = edx;
    return 0u;
L_101ac96f: ;
    *out_edx = loc_1d0;
    return loc_1d0 + 1u;
    return eax;
}
