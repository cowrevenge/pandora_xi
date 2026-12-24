/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_SYS_setFriendPasswd_100db830.h"
#include "gcLoginSetFriendPasswd_100ef9d0.h"

void NT_SYS_setFriendPasswd(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = gcLoginSetFriendPasswd((*out_ecx));
return;
/* COW_LIFTED END */
}
