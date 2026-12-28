/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4820 */
#define XI_TYPED
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

/* not converted yet: TextInputFiles_QueueFileNumKind2 */
#ifdef XI_JUDGE32
#include "TextInputFiles_QueueFileNumKind2_101bf970.h"
#ifdef XI_STACK
#define TextInputFiles_QueueFileNumKind2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(TextInputFiles_QueueFileNumKind2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define TextInputFiles_QueueFileNumKind2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(TextInputFiles_QueueFileNumKind2)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t TextInputFiles_QueueFileNumKind2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_QueueFileNumKind2(sp, ...) (TextInputFiles_QueueFileNumKind2)(__VA_ARGS__)
#endif
uintptr_t TextInputFiles_FileMngQueueFileNumKind2(struct o_101c4820_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct x_XiFileImpl *t1;
    if (arg_0x18 != 0)
    {
        eax = arg_0x18;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    arg_0x18 = eax;
    return TextInputFiles_QueueFileNumKind2(0, (uintptr_t)t1, arg_0x10, arg_0x14, arg_0x18, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, eax, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_esi);
}

#undef TextInputFiles_QueueFileNumKind2

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngQueueFileNumKind2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a2) TextInputFiles_FileMngQueueFileNumKind2((struct o_101c4820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))))
