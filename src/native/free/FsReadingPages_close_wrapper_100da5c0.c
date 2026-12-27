/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da5c0 */
#define XI_TYPED
#include "FsReadingPages_close_wrapper_100da5c0.h"

/* not converted yet: FsReadingPages_close */
#ifdef XI_JUDGE32
#include "FsReadingPages_close_1018df70.h"
#ifdef XI_STACK
#define FsReadingPages_close(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(FsReadingPages_close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FsReadingPages_close(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(FsReadingPages_close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FsReadingPages_close(uintptr_t, uintptr_t, uintptr_t);
#define FsReadingPages_close(sp, ...) (FsReadingPages_close)(__VA_ARGS__)
#endif
void FsReadingPages_close_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct x_menu_conf1 *uVar1;
    if (g_10662690 == 0)
    {
        *out_eax = 0;
        return;
    }
    uVar1 = ((struct x_menu_conf1 *)FsReadingPages_close(-12, (uintptr_t)((struct o_1000b3f0_v38 *)(*out_ecx)), param_1, 1));
    *out_eax = (uintptr_t)uVar1;
    return;
}

#undef FsReadingPages_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsReadingPages_close_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) FsReadingPages_close_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
