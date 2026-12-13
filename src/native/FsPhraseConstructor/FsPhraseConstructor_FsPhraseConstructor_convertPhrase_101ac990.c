/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_convertPhrase(struct FsPhraseConstructor *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[576];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 536;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1cc;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(uintptr_t)(self));
    if (arg3 != 0u) goto L_101ac9b7;
    return 0xffffffffu;
L_101ac9b7: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        edx = in_edx;
        esi = 0u;
        goto L_101aca9e;
    }
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_1cc = 0u;
L_101ac9c9: ;
    if ((int32_t)edi >= (int32_t)arg4) goto L_101aca9e;
    xi_st32(pnx_sp0 + (-480), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-508), xi_ld32(pnx_sp0 + (-476)));
    t1 = FsTextInput_IsMarkerAt(arg3, edi);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_101aca34;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-480), (uint32_t)(arg3 + edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (476), xi_ld32(pnx_sp0 + (-476)));
    t4 = (char_is_double_byte_lead(arg3 + edi, eax, ecx, edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-460), (uint32_t)(esi + t4));
    if ((int32_t)(esi + t4) >= (int32_t)arg2)
    {
        edx = t5;
        goto L_101aca9e;
    }
    eax = esi + t4;
    edx = t5;
    ebx = t4;
    ebp = arg3 + edi;
    loc_1cc = esi + t4;
    xi_st32(pnx_sp0 + (-480), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(arg1 + esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (476), xi_ld32(pnx_sp0 + (-476)));
    fn_10312090(arg1 + esi, ebp, ebx, eax, machine_edx, &pnx_callee_edx);
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-460), (uint32_t)(ebx + edi));
    t7 = xi_ld32(pnx_sp0 + (-460));
    xi_st8(XI_PTR(unsigned char *, arg1 + t7), (uint8_t)(0u));
    edx = t6;
    esi = t7;
    loc_1cc = ebx + edi;
    edi = ebx + edi;
L_101aca94: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + edi)) != 0u) goto L_101ac9c9;
L_101aca9e: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)(0u));
    *out_edx = edx;
    return esi;
L_101aca34: ;
    xi_st32(pnx_sp0 + (-480), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-488), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-460))));
    xi_st32(pnx_sp0 + (-492), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(arg2 - esi));
    xi_st32(pnx_sp0 + (-504), (uint32_t)(arg3 + edi));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-460));
    t8 = xi_ld32(pnx_sp0 + (-456));
    xi_st32(pnx_sp0 + (476), xi_ld32(pnx_sp0 + (-476)));
    t9 = FsTextInput_ExpandMarkedPhrase(t8, XI_CAST(unsigned char *, arg3 + edi), arg2 - esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452)), 0x1c2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-460)), arg5, arg6, 0u, eax, ebp, ebx, t8, edi, edx, esi, 0u, 0u, eax, ebp, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = in_ecx;
    t11 = machine_edx;
    if ((int32_t)t9 < 0)
    {
        edx = t11;
        goto L_101aca9e;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    if ((int32_t)(eax + esi) >= (int32_t)arg2) goto L_101aca9e;
    edi = eax + esi;
    xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-484), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(arg1 + esi));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    xi_st32(pnx_sp0 + (476), xi_ld32(pnx_sp0 + (-476)));
    fn_10312090(arg1 + esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-452)), eax, arg1, machine_edx, &pnx_callee_edx);
    t12 = machine_edx;
    edx = t12;
    esi = edi;
    edi = xi_ld32(pnx_sp0 + (-460));
    goto L_101aca94;
    return eax;
}
