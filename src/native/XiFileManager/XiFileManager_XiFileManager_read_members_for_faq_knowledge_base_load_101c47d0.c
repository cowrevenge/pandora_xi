/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c47d0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load_101c47d0.h"

/* not converted yet: XiFileImpl_fn_101bf710 */
#ifdef XI_JUDGE32
#include "XiFileImpl_fn_101bf710_101bf710.h"
#ifdef XI_STACK
#define XiFileImpl_fn_101bf710(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13) ((uintptr_t)(uint32_t)(XiFileImpl_fn_101bf710)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiFileImpl_fn_101bf710(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13) ((uintptr_t)(uint32_t)(XiFileImpl_fn_101bf710)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiFileImpl_fn_101bf710(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiFileImpl_fn_101bf710(sp, ...) (XiFileImpl_fn_101bf710)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(uint32_t pnx_entry, struct o_101c4680_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_101c47f3;
        default:
            break;
    }
    reg_eax = arg1;
    t1 = ((uint32_t)XiFileImpl_fn_101bf710(-28, (uintptr_t)self->f_4, arg4, arg5, 0u, arg1, arg2, arg3, 0u, reg_ebp, reg_edi, reg_edx, reg_esi, &pnx_callee_eax));
    eax = t1;
E_101c47f3:;
    return eax;
}

#undef XiFileImpl_fn_101bf710

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) XiFileManager_XiFileManager_read_members_for_faq_knowledge_base_load(((a0) == 0x101c47f3u ? 1u : 0u), (struct o_101c4680_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6)))
