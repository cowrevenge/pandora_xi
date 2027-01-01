/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049520 */
#define XI_TYPED
#include "YmGenerater_fn_10049520_10049520.h"

/* not converted yet: CMoGeneratorClone_FindCmdByType */
#ifdef XI_JUDGE32
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CMoGeneratorClone_FindCmdByType)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CMoGeneratorClone_FindCmdByType(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmGenerater_fn_10049520(struct o_100493c0_0 *self, uintptr_t in_edx, struct o_1000d950_0 *arg_0x4, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10028cd0_v255 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100446a0_v319 *t7;
    uint32_t t8;
    *out_edx = in_edx;
    t1 = ((struct o_10028cd0_v255 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 1u, (*out_edx), out_edx));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    t3 = ((struct o_10028cd0_v255 *)eax)->f_14;
    arg_0x4->f_0 = t3;
    reg_eax = t3;
    *out_edx = edx;
    t4 = ((struct o_100013c0_v172 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 1u, (*out_edx), out_edx));
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
    t6 = ((struct o_100013c0_v172 *)eax)->f_18;
    arg_0x4->f_4 = t6;
    reg_eax = (uintptr_t)((struct o_100013c0_v172 *)eax);
    t7 = ((struct o_100446a0_v319 *)CMoGeneratorClone_FindCmdByType((uintptr_t)self, 1u, (*out_edx), out_edx));
    eax = (uintptr_t)t7;
    t8 = ((struct o_100446a0_v319 *)eax)->f_1c;
    arg_0x4->f_8 = t8;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = t8;
    return reg_eax;
}

#undef CMoGeneratorClone_FindCmdByType

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10049520(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmGenerater_fn_10049520((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
