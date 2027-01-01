/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100352f0 */
#define XI_TYPED
#include "YmWdRes_Open_100352f0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

/* not converted yet: Skel_MarkChain */
#ifdef XI_JUDGE32
#include "Skel_MarkChain_10035330.h"
#ifdef XI_STACK
#define Skel_MarkChain(sp, a0, a1, a2, a3) (Skel_MarkChain)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define Skel_MarkChain(sp, a0, a1, a2, a3) (Skel_MarkChain)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void Skel_MarkChain(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define Skel_MarkChain(sp, ...) (Skel_MarkChain)(__VA_ARGS__)
#endif
void YmWdRes_Open(struct o_100352f0_0 *param_1, struct o_100013c0_t3 *in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_ebx = (uint32_t)(*out_ecx);
    *out_ecx = (uintptr_t)g_1047d128;
    uint16_t uVar1;
    uint32_t uVar2;
    struct o_100352f0_v2 *iVar3;
    iVar3 = (YmResourceFile_fn_10072fb0(in_eax, &pnx_callee_eax), ((struct o_100352f0_v2 *)pnx_callee_eax));
    uVar1 = iVar3->f_32;
    uVar2 = (uint32_t)uVar1;
    while ((uVar2 = uVar2 - 1, (-1) < ((int)uVar2)))
    {
        if (((int8_t)param_1->f_14[(int32_t)uVar2]) != '\0')
        {
            (Skel_MarkChain(-32, (uintptr_t)param_1, (uintptr_t)iVar3, (uint32_t)uVar1, uVar2), 0u);
        }
    }
    return;
}

#undef Skel_MarkChain

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmWdRes_Open(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmWdRes_Open((struct o_100352f0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
