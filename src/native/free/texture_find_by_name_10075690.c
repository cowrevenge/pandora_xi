/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "texture_find_by_name_10075690.h"
#include "TexMgr_GetField8_1003aab0.h"
#include "TextureHolder_BindWarped_10075700.h"

void texture_find_by_name(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if (xi_ld32(self + (0)) == 0u)
    {
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = (TexMgr_GetField8((XI_GLOBAL(uint32_t, 0x1047b970u)), &pnx_callee_eax), 0u);
        if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
        {
            ebp = 0u;
        }
        else
        {
            eax = t1;
            edx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            esi = t1;
L_100756b4: ;
            ecx = 8u;
L_100756b9: ;
            if (xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu)) != xi_ld8(XI_PTR(unsigned char *, arg5 + ecx)))
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu));
                goto L_100756c8;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0xcu));
            if ((int32_t)(ecx + 1u) < 16)
            {
                ecx = ecx + 1u;
                goto L_100756b9;
            }
            ecx = ecx + 1u;
L_100756c8: ;
            if (ecx == 0x10u) goto L_100756d9;
            if (xi_ld32(XI_PTR(unsigned char *, edx) + (56)) != 0u)
            {
                esi = edx + 0x38u;
                edx = xi_ld32(XI_PTR(unsigned char *, edx) + (56));
                goto L_100756b4;
            }
            ebp = 0u;
        }
L_100756db: ;
        xi_st32(self + (0), (uint32_t)(ebp));
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    (TextureHolder_BindWarped(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg3, arg4, in_edi, esi, in_fswx, esi, arg2, arg3, arg4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_100756d9: ;
    ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    goto L_100756db;
}
