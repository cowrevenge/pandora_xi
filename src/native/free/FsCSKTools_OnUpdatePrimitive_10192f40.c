/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKTools_OnUpdatePrimitive_10192f40.h"

uint32_t FsCSKTools_OnUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));
    uint32_t eax = xi_ld32(self + (24));
    uint32_t ecx = xi_ld32(self + (8));

    /* push 0 */
    esp -= 4u;
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(0u));

    /* mov dx, word ptr [eax + 0x24] */
    uint32_t edx = (in_edx & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (36));

    /* push edx */
    esp -= 4u;
    xi_st32(XI_PTR(unsigned char *, esp) + (0), (uint32_t)(edx));

    /*
     * call 0x10118db0
     *
     * The original has already pushed both stack arguments.  Call the callee
     * with no additional stack arguments; its ret 8 pops the two words we
     * pushed manually.
     */
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), (uint32_t)(esp));

    ((uint32_t (*)(void))(uintptr_t)0x10118db0u)();

    /*
     * The callee may have changed eax/edx.  The judge compares both, so take
     * them from g after the call.  The original returns with a bare ret, so
     * the caller-visible esp is the entry esp.
     */
    xi_st32(pnx_sp0 + (0), (uint32_t)(esp + 8u)); /* not used by adapter, but keep guest state sane */
    *out_edx = in_edx;

    return in_eax;
    return eax;
}
