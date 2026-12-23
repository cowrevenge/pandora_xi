/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_AppendString_10259860.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_PickFormString2_10258d20.h"
#include "DmsgText_SelectNounForm_10258e70.h"

uint32_t XiAtelMess_MesDecode_step_ctor_a_step_AppendString(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg4 != 0xffffffffu) goto L_10259874;
    return 0u;
L_10259874: ;
    if (arg1 == 0u) goto L_102598ea;
    if (arg1 == 1u) goto L_102598ba;
    if (arg1 == 2u) goto L_1025988a;
    return 0u;
L_1025988a: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x1038a290u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t1;
    t2 = DmsgText_SelectNounForm(0u, 0u, arg2, arg3, arg4, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = (uint32_t)(uintptr_t)((DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    return t4;
L_102598ba: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x1038a1a8u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    *out_eax = arg2;
    *out_edx = arg3;
    t6 = DmsgText_SelectNounForm(1u, 0u, arg2, arg3, arg4, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = (uint32_t)(uintptr_t)((DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t6, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    return t8;
L_102598ea: ;
    *out_eax = arg1;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = DmsgText_PickFormString2(1u, arg2, arg3, arg4, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    t11 = (uint32_t)(uintptr_t)((DmsgText_AppendString((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    return t11;
    return 0u;
}
