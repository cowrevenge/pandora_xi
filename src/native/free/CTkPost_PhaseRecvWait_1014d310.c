/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseRecvWait_1014d310.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"
#include "CTkPost_syncFocusPostwork_1014d8e0.h"

void CTkPost_PhaseRecvWait(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
        edx = in_edx;
        goto L_1014d39c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x2c7c8u)) != 6u)
    {
        edx = in_edx;
        goto L_1014d39c;
    }
    xi_st32(XI_PTR(unsigned char *, ecx + 0x2c7d0u), (uint32_t)(eax & 0xfbffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu));
        edx = in_edx;
        goto L_1014d39c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu));
    if (eax != 1u) goto L_1014d380;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x5du), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2ca1cu)) - 1u;
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t3 + 0x2ca1cu), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(3u));
    CTkPost_commonTimeOutCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    return;
L_1014d380: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    t4 = CTkPost_syncFocusPostwork(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x5du), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
    eax = t4;
    edx = t5;
L_1014d39c: ;
    *out_edx = edx;
    CTkPost_commonTimeOutCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    return;
}
