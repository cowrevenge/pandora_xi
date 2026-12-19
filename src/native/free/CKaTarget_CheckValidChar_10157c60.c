/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

uint32_t CKaTarget_CheckValidChar(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    t1 = CKaTarget_fn_10159e10((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), eax);
    if ((uint8_t)t1 != 0u) goto L_10157c78;
    eax = t1;
    return eax;
L_10157c78: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + arg1 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + arg1 * 4u));
        goto L_10157c8d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + arg1 * 4u));
    return eax & 0xffffff00u;
L_10157c8d: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall(0x10157b40u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    return t3;
    return eax;
}
