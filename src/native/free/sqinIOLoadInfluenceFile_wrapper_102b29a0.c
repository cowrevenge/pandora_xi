/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b29a0 */
#define XI_TYPED
#include "sqinIOLoadInfluenceFile_wrapper_102b29a0.h"

/* not converted yet: sqinIOLoadInfluenceFile */
#ifdef XI_JUDGE32
#include "sqinIOLoadInfluenceFile_102b2580.h"
#ifdef XI_STACK
#define sqinIOLoadInfluenceFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(sqinIOLoadInfluenceFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define sqinIOLoadInfluenceFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(sqinIOLoadInfluenceFile)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t sqinIOLoadInfluenceFile(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqinIOLoadInfluenceFile(sp, ...) (sqinIOLoadInfluenceFile)(__VA_ARGS__)
#endif
uintptr_t sqinIOLoadInfluenceFile_wrapper(uint32_t in_eax, uint32_t in_edx, struct o_102b2580_1 *arg_0x4, void *arg_0x8, uintptr_t arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_102b2580_1 *ecx;
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        goto L_102b29bd;
    }
    ecx = arg_0x4;
    if (arg_0x8 == 0)
    {
        eax = (uintptr_t)arg_0x8;
        goto L_102b29bd;
    }
    eax = (uintptr_t)arg_0x8;
    arg_0x8 = ((void *)eax);
    arg_0x4 = ecx;
    return sqinIOLoadInfluenceFile(0, (uintptr_t)ecx, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, arg_0xc);
L_102b29bd:;
    return eax;
}

#undef sqinIOLoadInfluenceFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOLoadInfluenceFile_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqinIOLoadInfluenceFile_wrapper((a0), (a1), (struct o_102b2580_1 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
