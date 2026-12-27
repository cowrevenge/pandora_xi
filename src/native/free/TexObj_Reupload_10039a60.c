/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039a60 */
#define XI_TYPED
#include "TexObj_Reupload_10039a60.h"

/* not converted yet: TexObj_Upload */
#ifdef XI_JUDGE32
#include "TexObj_Upload_10039e50.h"
#define TexObj_Upload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(TexObj_Upload)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
extern uintptr_t TexObj_Upload(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void TexObj_Reupload(struct o_100035b0_v27 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_10039a60_4 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    cVar1 = ((uint32_t)TexObj_Upload(0x0u, 0u, (uintptr_t)param_1, in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    param_1->f_3c = 3;
    *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexObj_Reupload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) TexObj_Reupload((struct o_100035b0_v27 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10039a60_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
