/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7270 */
#define XI_TYPED
#include "YkBitmap_ctor_alt_101c7270.h"

/* not converted yet: YkBitmap_YkBitmap_read_user_file */
#ifdef XI_JUDGE32
#include "YkBitmap_YkBitmap_read_user_file_101c72e0.h"
#define YkBitmap_YkBitmap_read_user_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YkBitmap_YkBitmap_read_user_file)((a0), (struct YkBitmap *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t YkBitmap_YkBitmap_read_user_file(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YkBitmap_ctor_alt(struct o_10029260_0 *param_1, uint32_t param_2, uint32_t in_edi, struct x_KzFQuat *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_10337d0c;
    param_1->f_c = 0;
    ((uint32_t)YkBitmap_YkBitmap_read_user_file(0x0u, 0u, (uintptr_t)param_1, param_2, in_edi, *out_edx, (uintptr_t)in_esi, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkBitmap_ctor_alt((struct o_10029260_0 *)(uintptr_t)(a0), (a1), (a2), (struct x_KzFQuat *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8))
